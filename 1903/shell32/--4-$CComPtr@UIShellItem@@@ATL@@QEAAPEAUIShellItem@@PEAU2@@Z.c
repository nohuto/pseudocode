/*
 * XREFs of ??4?$CComPtr@UIShellItem@@@ATL@@QEAAPEAUIShellItem@@PEAU2@@Z @ 0x1801EBAB0
 * Callers:
 *     s_GetShellItemBasedOnSelectionModel @ 0x180020B9C (s_GetShellItemBasedOnSelectionModel.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
struct IUnknown *__fastcall ATL::CComPtr<IShellItem>::operator=(struct IUnknown **a1, struct IUnknown *a2)
{
  return ATL::AtlComPtrAssign(a1, a2);
}
