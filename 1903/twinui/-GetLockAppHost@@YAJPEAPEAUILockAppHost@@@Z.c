/*
 * XREFs of ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1800418D8
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B5CC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800A0DEC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x1802179A4 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218724 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x18021B6FC (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x180365D10 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180041A28 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetLockAppHost(ILockAppHost **lockAppHost, __int64 a2, __int64 a3, wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  int v7; // ebx
  HRESULT v8; // eax
  bool isLockAppHostStatePublished; // [rsp+20h] [rbp-50h] BYREF
  unsigned int isActive; // [rsp+24h] [rbp-4Ch] BYREF
  Microsoft::WRL::ComPtr<ILockAppHostPlatform> lockPlatform; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<lockframework::ILockAppBrokerStatics> lockBroker; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v14 = -2LL;
  *lockAppHost = 0LL;
  isLockAppHostStatePublished = 0;
  isActive = 0;
  if ( wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKAPPHOST_ACTIVE, &isLockAppHostStatePublished, &isActive, a4) < 0
    || !isLockAppHostStatePublished
    || !isActive )
  {
    return 2147500037LL;
  }
  lockBroker.ptr_ = 0LL;
  v15.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v15,
    RuntimeClass_lockframework_LockAppBroker,
    0x1Cu,
    0x1Bu);
  hstr = v15.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockBroker);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_fcc7498e_d8cf_4993_a9ae_804193af19d7, &lockBroker);
  v7 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x25u,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      ActivationFactory);
  }
  else
  {
    lockPlatform.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockPlatform);
    v8 = lockBroker.ptr_->QueryInterface(
           lockBroker.ptr_,
           &GUID_91398107_1c08_44be_8b18_79322a23a71d,
           (void **)&lockPlatform);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x27u, "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h", v8);
    }
    else
    {
      v7 = lockPlatform.ptr_->GetLockAppHost(lockPlatform.ptr_, lockAppHost);
      if ( v7 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockPlatform);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockBroker);
        return 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockPlatform);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lockBroker);
  return (unsigned int)v7;
}
