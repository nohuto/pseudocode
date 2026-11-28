/*
 * XREFs of sub_1803B8980 @ 0x1803B8980
 * Callers:
 *     sub_1803B8B24 @ 0x1803B8B24 (sub_1803B8B24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_1803B8980(__int64 a1, HKEY a2, const WCHAR *a3, WCHAR *a4)
{
  char v7; // bl
  DWORD v8; // edi
  DWORD pcchValueName; // [rsp+40h] [rbp-98h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-94h] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-90h] BYREF
  WCHAR pszStr1[40]; // [rsp+50h] [rbp-88h] BYREF

  *a4 = 0;
  v7 = 0;
  memset(pszStr1, 0, 0x4EuLL);
  pcchValueName = 260;
  v8 = 0;
  pcbData = 78;
  do
  {
    if ( SHEnumValueW(a2, v8, a4, &pcchValueName, &pdwType, pszStr1, &pcbData) )
      break;
    if ( pdwType != 1 || StrCmpICW(pszStr1, a3) )
    {
      pcchValueName = 260;
      pcbData = 78;
    }
    else
    {
      v7 = 1;
    }
    ++v8;
  }
  while ( !v7 );
  return v7;
}
