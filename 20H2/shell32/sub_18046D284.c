/*
 * XREFs of sub_18046D284 @ 0x18046D284
 * Callers:
 *     sub_18046692C @ 0x18046692C (sub_18046692C.c)
 *     sub_180466A7C @ 0x180466A7C (sub_180466A7C.c)
 *     sub_180466BA8 @ 0x180466BA8 (sub_180466BA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18046D284(__int64 a1, __int64 *a2)
{
  __int64 inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = InitGadgets(&v5);
  *a2 = inited;
  return inited == 0 ? 0x80004005 : 0;
}
