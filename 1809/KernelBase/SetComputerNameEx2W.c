/*
 * XREFs of SetComputerNameEx2W @ 0x180100BC0
 * Callers:
 *     SetComputerNameExA @ 0x180100CD0 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x180100D40 (SetComputerNameExW.c)
 * Callees:
 *     BaseSetDnsDomain @ 0x180103458 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x1801035A0 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x1801038E4 (BaseSetNetbiosName.c)
 *     BaseValidateDns @ 0x180103930 (BaseValidateDns.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // esi
  __int64 v6; // rbp
  __int32 v7; // ebx
  __int32 v8; // ebx
  int v9; // eax

  if ( lpBuffer )
  {
    if ( (Flags & 0xFFFFFFFE) == 0 )
    {
      v5 = 1;
      if ( (Flags & 1) == 0 || NameType == ComputerNamePhysicalDnsHostname )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( lpBuffer[v6] );
        if ( (!(_DWORD)v6 || *lpBuffer != 32 && lpBuffer[(unsigned int)(v6 - 1)] != 32)
          && wcscspn(lpBuffer, asc_18023B9E0) >= (unsigned int)v6 )
        {
          v7 = NameType - 4;
          if ( !v7 )
            return BaseSetNetbiosName((PVOID)lpBuffer);
          v8 = v7 - 1;
          if ( !v8 )
          {
            if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
              return 0;
            v9 = BaseSetDnsName((PVOID)lpBuffer);
            goto LABEL_18;
          }
          if ( v8 == 1 )
          {
            if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
              return 0;
            v9 = BaseSetDnsDomain((PVOID)lpBuffer);
LABEL_18:
            if ( v9 )
              return v5;
            return 0;
          }
        }
      }
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
