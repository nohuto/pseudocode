/*
 * XREFs of sub_1C0015A80 @ 0x1C0015A80
 * Callers:
 *     sub_1C0015980 @ 0x1C0015980 (sub_1C0015980.c)
 * Callees:
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0015A80(__int64 a1)
{
  __int16 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  sub_1C00094B0(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v2,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
    2u);
  if ( (v2 & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 8) + 944LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 8) + 952LL),
      100LL);
    sub_1C00094B0(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v2,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 18,
      2u);
  }
}
