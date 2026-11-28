/*
 * XREFs of sub_180020670 @ 0x180020670
 * Callers:
 *     sub_1801329A0 @ 0x1801329A0 (sub_1801329A0.c)
 *     sub_1801329B0 @ 0x1801329B0 (sub_1801329B0.c)
 *     sub_1801329C0 @ 0x1801329C0 (sub_1801329C0.c)
 *     sub_1801329D0 @ 0x1801329D0 (sub_1801329D0.c)
 *     sub_1801329E0 @ 0x1801329E0 (sub_1801329E0.c)
 *     sub_1801329F0 @ 0x1801329F0 (sub_1801329F0.c)
 *     sub_180132A00 @ 0x180132A00 (sub_180132A00.c)
 * Callees:
 *     sub_1801265A4 @ 0x1801265A4 (sub_1801265A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180020670(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8

  v2 = sub_1801265A4(a1 + 64, a2, a1);
  if ( !v2 )
  {
    _InterlockedAdd(&dword_1806D7E18, 1u);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v3 + 48) + 40LL))(v3 + 48);
    _InterlockedDecrement(&dword_1806D7E18);
  }
  return v2;
}
