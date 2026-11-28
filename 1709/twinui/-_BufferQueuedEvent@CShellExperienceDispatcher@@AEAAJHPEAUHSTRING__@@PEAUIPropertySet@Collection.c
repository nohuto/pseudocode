/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800479C0
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180047A60 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18004796C (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800815B4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180099004 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___ @ 0x1800B74E0 (wil--ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        HSTRING__ *eventName,
        IAppLayoutItem *propertySet)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_92e6ec6c36a45481b6f1da74f243174c> functor; // [rsp+20h] [rbp-38h] BYREF
  PendingQueuedEvent pendingQueuedEvent; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING__ *v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = eventName;
  *(_OWORD *)&pendingQueuedEvent.eventName.hstr_ = 0LL;
  pendingQueuedEvent.hwnd = (HWND__ *)~viewId;
  v6 = Microsoft::WRL::Wrappers::HString::Set(&pendingQueuedEvent.eventName, &v13);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 880;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v6);
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&pendingQueuedEvent.propertySet,
    propertySet);
  functor.__this = this;
  functor.pendingQueuedEvent = &pendingQueuedEvent;
  v6 = wil::ResultFromException__lambda_92e6ec6c36a45481b6f1da74f243174c___(&functor);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 891;
    goto LABEL_7;
  }
  CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
  v7 = 0;
LABEL_4:
  PendingQueuedEvent::~PendingQueuedEvent(&pendingQueuedEvent);
  return v7;
}
