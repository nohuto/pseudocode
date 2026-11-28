/*
 * XREFs of sub_1802A78BC @ 0x1802A78BC
 * Callers:
 *     sub_1802A72F0 @ 0x1802A72F0 (sub_1802A72F0.c)
 *     sub_1802A75D0 @ 0x1802A75D0 (sub_1802A75D0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7118 @ 0x1802A7118 (sub_1802A7118.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A78BC(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v2 = sub_1802A7118(a1 + 16, &v4);
  if ( v2 < 0
    || (v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 168) + 120LL))(
               *(_QWORD *)(a1 + 168),
               v4,
               0LL),
        v2 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 168) + 56LL))(*(_QWORD *)(a1 + 168), 0LL);
  }
  sub_1800E2310(&v4);
  return (unsigned int)v2;
}
