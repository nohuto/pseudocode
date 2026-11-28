/*
 * XREFs of ?RegisterForConnectionEvents@MiracastConnection@@UEAAJPEAUIMiracastConnectionEventHandler@@PEAUEventRegistrationToken@@PEAW4MiracastConnectionState@@@Z @ 0x1803C2E60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastConnectionEventHandlerAdapter@@AEAPEAUIMiracastConnectionEventHandler@@@Z @ 0x1803C14B4 (--$MakeAndInitialize@VMiracastConnectionEventHandlerAdapter@@UIMiracastConnectionEventHandlerAda.c)
 *     ?Add@?$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAUIMiracastConnectionEventHandlerAdapter@@PEAUEventRegistrationToken@@@Z @ 0x1803C1D14 (-Add@-$GitEventSourceSupportsAgile@UIMiracastConnectionEventHandlerAdapter@@U-$InvokeModeOptions.c)
 */

__int64 __fastcall MiracastConnection::RegisterForConnectionEvents(
        MiracastConnection *this,
        IMiracastConnectionEventHandler *pEventHandler,
        EventRegistrationToken *pToken,
        MiracastConnectionState *pCurrentState)
{
  int v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnectionEventHandlerAdapter> spAdapter; // [rsp+50h] [rbp+8h] BYREF
  IMiracastConnectionEventHandler *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = pEventHandler;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  spAdapter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAdapter);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandlerAdapter,IMiracastConnectionEventHandler * &>(
         &spAdapter.ptr_,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::GitEventSourceSupportsAgile<IMiracastConnectionEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
           &this->_connectionEventSource,
           spAdapter.ptr_,
           pToken);
    if ( v7 >= 0 )
      *pCurrentState = this->_currentState;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAdapter);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return (unsigned int)v7;
}
