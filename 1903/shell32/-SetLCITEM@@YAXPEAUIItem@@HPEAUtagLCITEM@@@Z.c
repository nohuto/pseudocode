/*
 * XREFs of ?SetLCITEM@@YAXPEAUIItem@@HPEAUtagLCITEM@@@Z @ 0x1801CE54C
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C3C04 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180409280 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SetLCITEM(struct IItem *a1, int a2, struct tagLCITEM *a3)
{
  SafeRelease<IShellItemArray>((__int64 *)a3);
  *((_DWORD *)a3 + 2) = -1;
  *(_QWORD *)a3 = a1;
  if ( a1 )
    (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a1 + 8LL))(a1);
  *((_DWORD *)a3 + 2) = a2;
}
