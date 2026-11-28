/*
 * XREFs of ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1803CD770
 * Callers:
 *     ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x1803CCAD0 (-CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MiracastConnectionEventHwndForwarder::Shutdown(MiracastConnectionEventHwndForwarder *this)
{
  __int64 v2; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)&this->gap38;
  if ( v2 )
  {
    if ( this->_hwndListener )
    {
      (*(void (__fastcall **)(__int64, HWND__ *))(*(_QWORD *)v2 + 40LL))(v2, this->_hwndListener);
      this->_hwndListener = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->gap38);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    (Microsoft::WRL::Wrappers::CriticalSection *)&this->_spConnection,
    &lock);
  this->_csLock.cs_.SpinCount = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
}
