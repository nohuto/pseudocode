/*
 * XREFs of _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x1801DD5C4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___::Run @ 0x1801DDD60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_209598155c50607f51ba742ec2ad40fc___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007BAA4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801A03A8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801DB1E8 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x1801DD0F8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJPEAPEAVC.c)
 *     ??$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801DD270 (--$Unmarshal@UIShellItem@@@CMarshaledInterface@@QEAAJV-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Mi.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180476138 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1804761C8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z @ 0x18047680C (-SetAssociationOverride@CExecuteItem@@QEAAJKPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_209598155c50607f51ba742ec2ad40fc_::operator()(CMarshaledInterface *a1)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *v2; // rsi
  CMarshaledInterface::CMarshalStream *ptr; // r8
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  void (__fastcall ***v7)(_QWORD, GUID *, IUnknown **); // rdi
  HRESULT v8; // eax
  HRESULT v9; // edx
  const char *v10; // r9
  EC_HOST_UI_MODE v12; // [rsp+20h] [rbp-178h] BYREF
  Microsoft::WRL::ComPtr<CLauncherUIMode> siteForExec; // [rsp+28h] [rbp-170h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+30h] [rbp-168h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+40h] [rbp-158h] BYREF
  __int64 v16; // [rsp+90h] [rbp-108h]
  CExecuteItem executeItem; // [rsp+A0h] [rbp-F8h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  v16 = -2LL;
  v2 = (wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&a1[1];
  ptr = a1[7]._spMarshal.ptr_;
  if ( LODWORD(ptr->__vftable) == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      &continuation,
      v2,
      (const wil::details::StoredCallContextInfo *)&ptr->_dwMarshalThreadId);
  }
  else
  {
    memset_0(&continuation, 0, 0x20uLL);
    memset(&continuation.m_callbackHolder, 0, 28);
    continuation.m_callbackHolder.m_pCallContext = 0LL;
  }
  try
  {
    shellItem.ptr_ = 0LL;
    v4 = CMarshaledInterface::Unmarshal<IShellItem>(
           a1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem> >)&shellItem);
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v4);
    CExecuteItem::CExecuteItem(&executeItem, shellItem.ptr_);
    v5 = CExecuteItem::SetAssociationOverride(&executeItem, 0x14u, L"Windows.PackagedApplicationCommand");
    if ( v5 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v5);
    siteForExec.ptr_ = 0LL;
    v12 = ECHUIM_SYSTEM_LAUNCHER;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&siteForExec);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
           &siteForExec.ptr_,
           &v12);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v6);
    v7 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))((__int64)&siteForExec.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase> & -(__int64)(siteForExec.ptr_ != 0LL));
    SafeRelease<IShellItemArray>((IQueryAssociations **)&executeItem._punkSite);
    if ( v7 )
      (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, &executeItem._punkSite);
    v8 = CExecuteItem::Execute(&executeItem);
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x33u, "shell\\twinui\\centennial\\immersivebrokerinterop.cpp", v8);
    wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v2, v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&siteForExec);
    CExecuteItem::~CExecuteItem(&executeItem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellItem);
  }
  catch ( ... )
  {
    v12 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            0x33u,
            "shell\\twinui\\centennial\\immersivebrokerinterop.cpp",
            v10);
    if ( continuation.m_callbackHolder.m_threadId )
      wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
    wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
    return (unsigned int)v12;
  }
  if ( continuation.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&continuation.m_callbackHolder);
  wil::details::StoredCallContextInfo::ClearMessage(&continuation.m_callContext);
  return 0LL;
}
