/*
 * XREFs of sub_1801E78F0 @ 0x1801E78F0
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 *     sub_180560614 @ 0x180560614 (sub_180560614.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F3C44 @ 0x1801F3C44 (sub_1801F3C44.c)
 */

__int64 __fastcall sub_1801E78F0(__int64 a1)
{
  int v2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+28h] [rbp-20h]

  v2 = 0;
  v3 = 0LL;
  sub_1801F3C44(&v2, a1);
  return WinSqmAddToStream(0LL, 911LL, 1LL, &v2);
}
