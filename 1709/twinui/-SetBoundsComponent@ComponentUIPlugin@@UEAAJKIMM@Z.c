/*
 * XREFs of ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x1801E8D30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180012528 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18007B67C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        double width,
        unsigned int height)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  wil::ActivityThreadWatcher watch; // [rsp+40h] [rbp-68h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+B0h] [rbp+8h] BYREF

  CUITelemetry::WatchCurrentThread(
    (wil::details::static_lazy<CUITelemetry> *)&watch,
    "ComponentUIPlugin::SetBoundsComponent",
    "HostPid:%I32X componentVid:%I32X",
    hostProcessId,
    componentViewId);
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 238;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_7;
  }
  v8 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, unsigned __int64))view.ptr_->SetSize)(
         view.ptr_,
         _mm_unpacklo_ps(*(__m128 *)&width, (__m128)height).m128_u64[0]);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 243;
    goto LABEL_5;
  }
  v9 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  if ( watch.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&watch.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&watch.m_callContext);
  return v9;
}
