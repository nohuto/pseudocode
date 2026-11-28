/*
 * XREFs of ?IsNTUserPresent@@YA_NXZ @ 0x1801EAFE4
 * Callers:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x180250C54 (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

bool IsNTUserPresent(void)
{
  int v0; // ecx
  bool result; // al
  int v2; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v3; // [rsp+28h] [rbp-20h]
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v0 = dword_18067CA38;
  if ( !dword_18067CA38 )
  {
    v4[0] = 0;
    v3 = L"ext-ms-win-ntuser-window-l1-1-0";
    v2 = 4194366;
    if ( (int)ApiSetQueryApiSetPresence(&v2, v4) >= 0 && v4[0] )
    {
      result = 1;
      dword_18067CA38 = 1;
      return result;
    }
    v0 = 2;
    dword_18067CA38 = 2;
  }
  return v0 == 1;
}
