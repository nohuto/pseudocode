/*
 * XREFs of ?_BufferQueuedEvent@CShellExperienceDispatcher@@AEAAJHPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180113AFC
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x18007ABE0 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x18006221C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x1801122DC (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180112934 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ?_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x18011414C (-_StartQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ.c)
 */

__int64 __fastcall CShellExperienceDispatcher::_BufferQueuedEvent(
        CShellExperienceDispatcher *this,
        int viewId,
        HSTRING__ *eventName,
        IServiceProvider *propertySet)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  CShellExperienceDispatcher::_BufferQueuedEvent::__l11::<lambda_aef947b1ff7bc52ae2ac789f2758ff98> functor; // [rsp+20h] [rbp-38h] BYREF
  PendingQueuedEvent pendingQueuedEvent; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  HSTRING__ *v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = eventName;
  *(_OWORD *)&pendingQueuedEvent.eventName.hstr_ = 0LL;
  pendingQueuedEvent.hwnd = (HWND__ *)~viewId;
  v6 = Microsoft::WRL::Wrappers::HString::Set(&pendingQueuedEvent.eventName, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
      (Microsoft::WRL::ComPtr<IServiceProvider> *)&pendingQueuedEvent.propertySet,
      propertySet);
    functor.__this = this;
    functor.pendingQueuedEvent = &pendingQueuedEvent;
    v6 = wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___(&functor);
    v7 = v6;
    if ( v6 >= 0 )
    {
      CShellExperienceDispatcher::_StartQueuedEventWatchdogTimer(this);
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 902;
  }
  else
  {
    v8 = 891;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v6);
LABEL_7:
  PendingQueuedEvent::~PendingQueuedEvent(&pendingQueuedEvent);
  return v7;
}
