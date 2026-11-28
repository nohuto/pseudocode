/*
 * XREFs of sub_1804B689C @ 0x1804B689C
 * Callers:
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B0C88 @ 0x1804B0C88 (sub_1804B0C88.c)
 */

bool sub_1804B689C()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( (int)sub_1804B0C88(&v2, L"Security-SPP-Reserved-TBLProductKeyType") >= 0 && (unsigned int)(v2 - 1) <= 3 )
  {
    v0 = 1;
    if ( (int)sub_1804B0C88(&v2, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v2
      && (int)sub_1804B0C88(&v2, L"Security-SPP-Reserved-TBLState") >= 0 )
    {
      return v2 != 1;
    }
  }
  return v0;
}
