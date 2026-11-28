/*
 * XREFs of sub_1800C3480 @ 0x1800C3480
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800C3480(__int64 a1)
{
  KillTimer(*(HWND *)(a1 + 24), 3uLL);
  CoFreeUnusedLibraries();
  RtlFlushHeaps();
  *(_BYTE *)(a1 + 104) = 0;
}
