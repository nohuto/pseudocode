/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1800129B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180012528 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?WatchCurrentThread@CUITelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD0ZZ @ 0x18007B67C (-WatchCurrentThread@CUITelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD0ZZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        tagRECT *bounds)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v11; // edx
  __m256i viewBounds_8; // [rsp+38h] [rbp-69h] OVERLAPPED BYREF
  int v13; // [rsp+58h] [rbp-49h]
  __int64 v14; // [rsp+60h] [rbp-41h]
  __m256i v15; // [rsp+68h] [rbp-39h] BYREF
  int v16; // [rsp+88h] [rbp-19h]
  wil::ActivityThreadWatcher watch; // [rsp+90h] [rbp-11h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> component; // [rsp+108h] [rbp+67h] BYREF

  v14 = -2LL;
  CUITelemetry::WatchCurrentThread(
    (wil::ActivityThreadWatcher *)&watch.m_callContext.contextName,
    "ComponentUIPlugin::SetScreenBoundsComponent",
    "HostPid:%I32X componentVid:%I32X",
    hostProcessId,
    componentViewId);
  component.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&component);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 112),
         hostProcessId,
         componentViewId,
         &component.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 251;
  }
  else
  {
    memset_0(&viewBounds_8, 0, 0x24uLL);
    viewBounds_8.m256i_i64[2] = *(_QWORD *)&bounds->left;
    viewBounds_8.m256i_i32[0] = bounds->right - viewBounds_8.m256i_i32[4];
    viewBounds_8.m256i_i32[1] = bounds->bottom - viewBounds_8.m256i_i32[5];
    v15 = viewBounds_8;
    v16 = v13;
    v8 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, __m256i *))component.ptr_->ChangeBounds)(
           component.ptr_,
           &v15);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_4;
    }
    v11 = 257;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v8);
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&component);
  if ( LODWORD(watch.m_callbackHolder.m_pCallContext) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&watch.m_callbackHolder.m_pCallback);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)&watch.m_callContext.contextName);
  return v9;
}
