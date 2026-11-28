/*
 * XREFs of sub_1802122D4 @ 0x1802122D4
 * Callers:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180280298 @ 0x180280298 (sub_180280298.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1802122D4()
{
  int v0; // ecx
  bool result; // al
  int v2; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v3; // [rsp+28h] [rbp-20h]
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v0 = dword_1806DA838;
  if ( !dword_1806DA838 )
  {
    v4[0] = 0;
    v3 = L"ext-ms-win-ntuser-window-l1-1-0";
    v2 = 4194366;
    if ( (int)ApiSetQueryApiSetPresence(&v2, v4) >= 0 && v4[0] )
    {
      result = 1;
      dword_1806DA838 = 1;
      return result;
    }
    v0 = 2;
    dword_1806DA838 = 2;
  }
  return v0 == 1;
}
