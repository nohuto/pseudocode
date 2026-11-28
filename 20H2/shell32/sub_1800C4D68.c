/*
 * XREFs of sub_1800C4D68 @ 0x1800C4D68
 * Callers:
 *     sub_1800750D4 @ 0x1800750D4 (sub_1800750D4.c)
 *     sub_1801E6970 @ 0x1801E6970 (sub_1801E6970.c)
 *     sub_1801E7084 @ 0x1801E7084 (sub_1801E7084.c)
 * Callees:
 *     sub_1800C4DBC @ 0x1800C4DBC (sub_1800C4DBC.c)
 *     sub_1800C7474 @ 0x1800C7474 (sub_1800C7474.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C4D68(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v5; // rcx

  sub_1800C4DBC(a1);
  v2 = *(_QWORD *)(a1 + 512);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  if ( *(_QWORD *)a1 )
  {
    sub_1800C7474(a1);
    v5 = *(_QWORD *)(a1 + 760);
    if ( v5 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 128LL))(v5, 0LL);
  }
  v3 = *(_QWORD *)(a1 + 760);
  if ( v3 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 144LL))(v3, 0LL);
  sub_1800DE7B0(a1 + 8);
  *(_DWORD *)(a1 + 16) = -1;
  return 0LL;
}
