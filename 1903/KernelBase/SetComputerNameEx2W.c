/*
 * XREFs of SetComputerNameEx2W @ 0x1800FE970
 * Callers:
 *     SetComputerNameExA @ 0x1800FEA80 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x1800FEAF0 (SetComputerNameExW.c)
 * Callees:
 *     BaseSetDnsDomain @ 0x180101804 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180101940 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x180101C70 (BaseSetNetbiosName.c)
 *     BaseValidateDns @ 0x180101CBC (BaseValidateDns.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // edi
  __int64 v7; // rbp
  __int32 v8; // ebx
  __int32 v9; // ebx
  int v10; // eax

  if ( !lpBuffer )
    goto LABEL_5;
  if ( (Flags & 0xFFFFFFFE) != 0 )
    goto LABEL_5;
  v5 = 1;
  if ( (Flags & 1) != 0 && NameType != ComputerNamePhysicalDnsHostname )
    goto LABEL_5;
  v7 = -1LL;
  do
    ++v7;
  while ( lpBuffer[v7] );
  if ( (_DWORD)v7 && (*lpBuffer == 32 || lpBuffer[(unsigned int)(v7 - 1)] == 32)
    || wcscspn(lpBuffer, asc_180241830) < (unsigned int)v7 )
  {
    goto LABEL_5;
  }
  v8 = NameType - 4;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsName((PVOID)lpBuffer);
      goto LABEL_19;
    }
    if ( v9 == 1 )
    {
      if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
        return 0;
      v10 = BaseSetDnsDomain((PVOID)lpBuffer);
LABEL_19:
      if ( v10 )
        return v5;
      return 0;
    }
LABEL_5:
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return BaseSetNetbiosName((PVOID)lpBuffer);
}
