/*
 * XREFs of sub_1800D2DC0 @ 0x1800D2DC0
 * Callers:
 *     sub_18000D408 @ 0x18000D408 (sub_18000D408.c)
 *     sub_18000D670 @ 0x18000D670 (sub_18000D670.c)
 *     sub_18000DD90 @ 0x18000DD90 (sub_18000DD90.c)
 *     sub_18000E0FC @ 0x18000E0FC (sub_18000E0FC.c)
 *     sub_180020FD0 @ 0x180020FD0 (sub_180020FD0.c)
 *     sub_180021C50 @ 0x180021C50 (sub_180021C50.c)
 *     sub_180029C6C @ 0x180029C6C (sub_180029C6C.c)
 *     sub_1800D2AD0 @ 0x1800D2AD0 (sub_1800D2AD0.c)
 *     sub_1800D2B90 @ 0x1800D2B90 (sub_1800D2B90.c)
 *     sub_1800D2C50 @ 0x1800D2C50 (sub_1800D2C50.c)
 *     sub_1800D2D10 @ 0x1800D2D10 (sub_1800D2D10.c)
 *     sub_1800E916C @ 0x1800E916C (sub_1800E916C.c)
 *     sub_1800F0900 @ 0x1800F0900 (sub_1800F0900.c)
 *     sub_180105380 @ 0x180105380 (sub_180105380.c)
 *     sub_180109D10 @ 0x180109D10 (sub_180109D10.c)
 *     sub_180328AE4 @ 0x180328AE4 (sub_180328AE4.c)
 *     sub_180415F94 @ 0x180415F94 (sub_180415F94.c)
 * Callees:
 *     sub_1800D2E50 @ 0x1800D2E50 (sub_1800D2E50.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D2DC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(24LL, &unk_1806D9678);
  if ( v6 )
    v7 = sub_1800D2E50(v6, a1);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &iid, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
