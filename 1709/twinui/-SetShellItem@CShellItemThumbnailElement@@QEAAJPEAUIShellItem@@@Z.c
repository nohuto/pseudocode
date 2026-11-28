/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18048E960
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1803B73C0 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CShellItemThumbnailElement::SetShellItem(CShellItemThumbnailElement *this, IShellItem *psi)
{
  this->_pScheduler->_pScheduler->RemoveTasks(
    this->_pScheduler->_pScheduler,
    &GUID_NULL,
    (unsigned __int64)this->_pScheduler,
    0);
  return CShellItemThumbnailElement::_AsyncPopulateListIcon(this, psi);
}
