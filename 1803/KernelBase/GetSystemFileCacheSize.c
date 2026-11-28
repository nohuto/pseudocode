/*
 * XREFs of GetSystemFileCacheSize @ 0x1800E24C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemFileCacheSize(PSIZE_T lpMinimumFileCacheSize, PSIZE_T lpMaximumFileCacheSize, PDWORD lpFlags)
{
  int v6; // eax
  char v7; // dl
  char v8; // r8
  int v9; // r8d
  BOOL result; // eax
  DWORD v11; // ecx
  _BYTE SystemInformation[24]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+38h] [rbp-50h]
  __int64 v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+5Ch] [rbp-2Ch]

  v6 = NtQuerySystemInformation(SystemFileCacheInformationEx, SystemInformation, 0x40u, 0LL);
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    v7 = v15;
    v8 = v15;
    *lpMinimumFileCacheSize = v13 * (unsigned int)Size;
    v9 = v8 & 4;
    *lpMaximumFileCacheSize = v14 * (unsigned int)Size;
    result = 1;
    v11 = v9 | 1;
    if ( (v7 & 1) == 0 )
      v11 = v9;
    *lpFlags = v11;
  }
  return result;
}
