/*
 * XREFs of ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18043009C
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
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
