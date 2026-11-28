/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x180440F60
 * Callers:
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1802E58CC (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x180441DD4 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180448DD8 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180043A5C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x180440DD8 (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
 */

__int64 __fastcall ShellItemLink::SetTarget(struct IUnknown **this, struct IShellItem *a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // ebx
  const struct DirectUI::PropertyInfo *v6; // rax

  v4 = DirectUI::Element::ContentProp();
  v5 = SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v4, a2, 0x80080001);
  if ( v5 >= 0 )
  {
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
    SetElementPropertyPathFromItem((struct DirectUI::Element *)this, v6, a2, 0x8004C000);
    ATL::AtlComPtrAssign(this + 27, (struct IUnknown *)a2);
  }
  return (unsigned int)v5;
}
