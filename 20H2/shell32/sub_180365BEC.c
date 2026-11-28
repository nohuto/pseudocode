/*
 * XREFs of sub_180365BEC @ 0x180365BEC
 * Callers:
 *     sub_180361770 @ 0x180361770 (sub_180361770.c)
 *     sub_180363CB0 @ 0x180363CB0 (sub_180363CB0.c)
 *     sub_180364D48 @ 0x180364D48 (sub_180364D48.c)
 *     sub_180365F94 @ 0x180365F94 (sub_180365F94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180365BEC(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = *a1;
  v5 = a2;
  v3 = 1;
  v6 = 541065216;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v2 + 72))(a1, 1LL, &v5, &v6) < 0
    || (v6 & 0x20400000) != 0x20000000 )
  {
    return 0;
  }
  return v3;
}
