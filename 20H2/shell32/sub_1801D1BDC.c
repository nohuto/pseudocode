/*
 * XREFs of sub_1801D1BDC @ 0x1801D1BDC
 * Callers:
 *     sub_1801CEDD4 @ 0x1801CEDD4 (sub_1801CEDD4.c)
 *     sub_1801D1B44 @ 0x1801D1B44 (sub_1801D1B44.c)
 *     sub_1801D695C @ 0x1801D695C (sub_1801D695C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1801D1BDC(_WORD *a1, __int64 a2, int a3)
{
  int result; // eax
  bool v6; // sf
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-228h] BYREF

  pcbData[0] = 520;
  Buffer[0] = 0;
  result = SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
             L"ImageStashLocation",
             0LL,
             Buffer,
             pcbData);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( v6 )
  {
    if ( !a3 )
      goto LABEL_7;
    if ( !GetTempPathW(0x104u, Buffer) )
    {
      result = sub_180036360();
LABEL_7:
      if ( result < 0 )
        return result;
    }
  }
  return sub_180055790(a1, 260LL, (__int64)Buffer);
}
