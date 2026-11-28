/*
 * XREFs of sub_1800F6F64 @ 0x1800F6F64
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_1800F6E18 @ 0x1800F6E18 (sub_1800F6E18.c)
 * Callees:
 *     sub_1800F6FD4 @ 0x1800F6FD4 (sub_1800F6FD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F6F64(__int64 a1)
{
  UUID v3; // [rsp+20h] [rbp-38h] BYREF
  UUID Uuid; // [rsp+30h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 130) = 65;
  Uuid = 0LL;
  UuidCreate(&Uuid);
  v3 = Uuid;
  sub_1800F6FD4(a1, &v3);
  return a1;
}
