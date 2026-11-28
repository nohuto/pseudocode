/*
 * XREFs of ?IsNTUserPresent@@YA_NXZ @ 0x1801EEAC4
 * Callers:
 *     SHChangeNotify @ 0x18004EDE0 (SHChangeNotify.c)
 *     ?SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z @ 0x1802588EC (-SendMessageWithoutHanging@@YAHPEAUHWND__@@I_K_JW4SMWOH@@I@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

bool IsNTUserPresent(void)
{
  int v0; // ecx
  bool result; // al
  int v2; // [rsp+20h] [rbp-28h] BYREF
  const wchar_t *v3; // [rsp+28h] [rbp-20h]
  _BYTE v4[8]; // [rsp+30h] [rbp-18h] BYREF

  v0 = dword_18067FF14;
  if ( !dword_18067FF14 )
  {
    v4[0] = 0;
    v3 = L"ext-ms-win-ntuser-window-l1-1-0";
    v2 = 4194366;
    if ( (int)ApiSetQueryApiSetPresence(&v2, v4) >= 0 && v4[0] )
    {
      result = 1;
      dword_18067FF14 = 1;
      return result;
    }
    v0 = 2;
    dword_18067FF14 = 2;
  }
  return v0 == 1;
}
