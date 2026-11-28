/*
 * XREFs of sub_1801EF480 @ 0x1801EF480
 * Callers:
 *     sub_18012EC00 @ 0x18012EC00 (sub_18012EC00.c)
 *     sub_18012EC10 @ 0x18012EC10 (sub_18012EC10.c)
 *     sub_18012EC20 @ 0x18012EC20 (sub_18012EC20.c)
 *     sub_18012EC30 @ 0x18012EC30 (sub_18012EC30.c)
 *     sub_18012EC40 @ 0x18012EC40 (sub_18012EC40.c)
 *     sub_18012EC50 @ 0x18012EC50 (sub_18012EC50.c)
 *     sub_18012EC60 @ 0x18012EC60 (sub_18012EC60.c)
 *     sub_18012EC70 @ 0x18012EC70 (sub_18012EC70.c)
 *     sub_18012EC80 @ 0x18012EC80 (sub_18012EC80.c)
 *     sub_18012EC90 @ 0x18012EC90 (sub_18012EC90.c)
 * Callees:
 *     sub_18011D860 @ 0x18011D860 (sub_18011D860.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EF480(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10

  v1 = sub_18011D860((volatile signed __int32 *)(a1 + 148));
  if ( !v1 )
  {
    if ( v2 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, v1 + 1);
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 16LL))(qword_1806D67F0);
  }
  return v1;
}
