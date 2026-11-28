/*
 * XREFs of sub_180522474 @ 0x180522474
 * Callers:
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     sub_1805222FC @ 0x1805222FC (sub_1805222FC.c)
 *     sub_180522A78 @ 0x180522A78 (sub_180522A78.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805222FC @ 0x1805222FC (sub_1805222FC.c)
 *     sub_180522898 @ 0x180522898 (sub_180522898.c)
 *     sub_180522A78 @ 0x180522A78 (sub_180522A78.c)
 */

__int64 __fastcall sub_180522474(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v7) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v8) >= 0
    && v7 == v8
    && v7 >= 0 )
  {
    if ( v7 <= 1 )
      return (unsigned int)sub_1805222FC(a1, a2);
    if ( v7 == 2 )
      return (unsigned int)sub_180522A78(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)sub_180522898(a1, a2);
  }
  return v4;
}
