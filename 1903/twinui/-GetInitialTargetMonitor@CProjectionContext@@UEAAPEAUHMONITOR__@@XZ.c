/*
 * XREFs of ?GetInitialTargetMonitor@CProjectionContext@@UEAAPEAUHMONITOR__@@XZ @ 0x18035A920
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800066B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

HMONITOR__ *__fastcall CProjectionContext::GetInitialTargetMonitor(CProjectionContext *this)
{
  HMONITOR__ *hInitialTargetMonitor; // rbx
  CAutoSRWSharedLock lock; // [rsp+30h] [rbp+8h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  hInitialTargetMonitor = this->_hInitialTargetMonitor;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return hInitialTargetMonitor;
}
