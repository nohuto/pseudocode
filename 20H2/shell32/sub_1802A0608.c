/*
 * XREFs of sub_1802A0608 @ 0x1802A0608
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18043E67C @ 0x18043E67C (sub_18043E67C.c)
 */

void __fastcall sub_1802A0608(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2
    && sub_18004640C(v2)
    && (!(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 480LL))(v3)
     || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 488LL))(*(_QWORD *)(a1 + 48))) )
  {
    sub_18043E67C(*(_QWORD *)(a1 + 48));
  }
}
