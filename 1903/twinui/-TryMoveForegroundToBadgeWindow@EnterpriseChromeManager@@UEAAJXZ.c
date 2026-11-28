/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeManager@@UEAAJXZ @ 0x1801FCD50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeManager::TryMoveForegroundToBadgeWindow(EnterpriseChromeManager *this)
{
  IBadgeWindowController *ptr; // rcx

  ptr = this->m_badgeController.ptr_;
  if ( ptr )
    ptr->TryMoveForegroundToBadgeWindow(ptr);
  return 0LL;
}
