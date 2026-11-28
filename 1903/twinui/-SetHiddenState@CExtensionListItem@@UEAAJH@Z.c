/*
 * XREFs of ?SetHiddenState@CExtensionListItem@@UEAAJH@Z @ 0x180427A70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x180425078 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x180427C4C (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::SetHiddenState(CExtensionListItem *this, unsigned int fHidden)
{
  int v4; // ebx
  IExtensionStateManager *ptr; // rcx
  CExtensionStateLock lock; // [rsp+50h] [rbp+18h] BYREF

  lock._hMutex = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v4 = CExtensionStateLock::TryLock(&lock);
  if ( v4 >= 0 )
  {
    ptr = this->_spStateMgr.ptr_;
    this->_fIsDirty = 1;
    v4 = ptr->SetHiddenState(ptr, this, fHidden, &this->_extState);
  }
  CExtensionStateLock::~CExtensionStateLock(&lock);
  return (unsigned int)v4;
}
