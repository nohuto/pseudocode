/*
 * XREFs of GetLogicalDriveStringsW @ 0x180068860
 * Callers:
 *     GetInstalledMUILanguages @ 0x1800E1D5C (GetInstalledMUILanguages.c)
 * Callees:
 *     GetLogicalDrives @ 0x180068950 (GetLogicalDrives.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

DWORD __stdcall GetLogicalDriveStringsW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  unsigned __int16 v3; // r14
  unsigned int v4; // edi
  int v5; // ebp
  DWORD LogicalDrives; // r15d
  signed int i; // ebx
  unsigned __int8 v8; // cf
  unsigned int v9; // eax
  _UNICODE_STRING v11; // [rsp+20h] [rbp-48h] BYREF
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF

  v3 = 2 * nBufferLength;
  v12 = 0x5C003A0041LL;
  v4 = 0;
  v5 = 0;
  RtlInitUnicodeString(&v11, (PCWSTR)&v12);
  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 26; ++i )
  {
    v8 = _bittest((const int *)&LogicalDrives, i);
    *v11.Buffer = (char)i + 65;
    if ( v8 )
    {
      v4 += v11.MaximumLength;
      if ( (unsigned __int64)v4 + 2 > v3 )
      {
        v5 = 1;
      }
      else
      {
        memcpy_0(lpBuffer, v11.Buffer, v11.MaximumLength);
        lpBuffer = (LPWSTR)((char *)lpBuffer + v11.MaximumLength);
        *lpBuffer = 0;
      }
    }
  }
  v9 = v4 + 2;
  if ( !v5 )
    v9 = v4;
  return v9 >> 1;
}
