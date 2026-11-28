/*
 * XREFs of sub_1800F5220 @ 0x1800F5220
 * Callers:
 *     sub_1800F51D0 @ 0x1800F51D0 (sub_1800F51D0.c)
 *     sub_18052A980 @ 0x18052A980 (sub_18052A980.c)
 *     sub_18052BEA0 @ 0x18052BEA0 (sub_18052BEA0.c)
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 * Callees:
 *     sub_1800F5294 @ 0x1800F5294 (sub_1800F5294.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F5220(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ****v4)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _QWORD *); // rcx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v4 = (__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 136);
  v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _QWORD *))(a1 + 136);
  if ( v5 )
    return (**v5)(v5, &stru_1805F6200, a2);
  sub_1800F5294(a1, v4);
  v5 = *v4;
  if ( *v4 )
    return (**v5)(v5, &stru_1805F6200, a2);
  else
    return 2147500037LL;
}
