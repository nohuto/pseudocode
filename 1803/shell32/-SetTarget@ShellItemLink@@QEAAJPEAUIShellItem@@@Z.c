/*
 * XREFs of ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1803D31D8
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1802853A4 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1803D3F00 (-_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeader.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1803DA690 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_SIGDN@@@Z @ 0x1803D3090 (-SetElementPropertyPathFromItem@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEAUIShellItem@@W4_.c)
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
    ATL::AtlComPtrAssign(this + 26, (struct IUnknown *)a2);
  }
  return (unsigned int)v5;
}
