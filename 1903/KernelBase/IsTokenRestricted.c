/*
 * XREFs of IsTokenRestricted @ 0x18006A760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     LocalAlloc @ 0x180036670 (LocalAlloc.c)
 *     LocalFree @ 0x180036F10 (LocalFree.c)
 */

BOOL __stdcall IsTokenRestricted(HANDLE TokenHandle)
{
  BOOL v1; // ebx
  NTSTATUS InformationToken; // eax
  _DWORD *v4; // rdi
  int v5; // eax
  SIZE_T uBytes; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  InformationToken = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, 0LL, 0, (PULONG)&uBytes);
  if ( InformationToken != -1073741789 )
  {
    BaseSetLastNTError(InformationToken);
    return 0;
  }
  v4 = LocalAlloc(0, (unsigned int)uBytes);
  if ( !v4 )
  {
    RtlSetLastWin32Error(0xEu);
    return 0;
  }
  v5 = NtQueryInformationToken(TokenHandle, TokenRestrictedSids, v4, uBytes, (PULONG)&uBytes);
  if ( v5 < 0 )
    BaseSetLastNTError(v5);
  else
    LOBYTE(v1) = *v4 != 0;
  LocalFree(v4);
  return v1;
}
