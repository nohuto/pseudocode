/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1804865C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x18048423C (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180486904 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  int v2; // ebx
  IExtensionStateManager *ptr; // rcx
  CExtensionStateLock lock; // [rsp+38h] [rbp+10h] BYREF

  lock._hMutex = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v2 = CExtensionStateLock::TryLock(&lock);
  if ( v2 >= 0 )
  {
    ptr = this->_spStateMgr.ptr_;
    this->_fIsDirty = 1;
    v2 = ptr->RemoveFromPinnedList(ptr, this, &this->_extState);
  }
  CExtensionStateLock::~CExtensionStateLock(&lock);
  return (unsigned int)v2;
}
