/*
 * XREFs of sub_1805892F4 @ 0x1805892F4
 * Callers:
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1805892F4()
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  DWORD v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ShowFrequent",
                        24,
                        0LL,
                        &v4,
                        &v3);
  v1 = v4;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  return v1 != 0;
}
