/*
 * XREFs of sub_180589370 @ 0x180589370
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180588E3C @ 0x180588E3C (sub_180588E3C.c)
 */

char sub_180589370()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  char v2; // bl
  int v4; // [rsp+30h] [rbp-18h] BYREF
  DWORD v5; // [rsp+34h] [rbp-14h] BYREF

  v5 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowRecent",
                        24,
                        0LL,
                        &v4,
                        &v5);
  v1 = v4;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  v4 = v1;
  if ( !v1 || !sub_180588E3C() )
    return 0;
  return v2;
}
