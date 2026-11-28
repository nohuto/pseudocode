/*
 * XREFs of ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x180085C98
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000B1FC (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800A31EC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18020DF20 (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x18020ECA4 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180211C7C (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x180364E70 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180085DE8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetLockAppHost(struct ILockAppHost **a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  int v4; // ebx
  int v5; // eax
  _BYTE v7[4]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+24h] [rbp-4Ch] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v10[1] = -2LL;
  *a1 = 0LL;
  v7[0] = 0;
  v8 = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKAPPHOST_ACTIVE, v7, &v8) < 0 || !v7[0] || !v8 )
    return 2147500037LL;
  v10[0] = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"lockframework.LockAppBroker",
    0x1Cu,
    0x1Bu);
  v2 = v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_fcc7498e_d8cf_4993_a9ae_804193af19d7, v10);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      (const char *)(unsigned int)ActivationFactory);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10[0])(
           v10[0],
           &GUID_91398107_1c08_44be_8b18_79322a23a71d,
           &v9);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x27,
        (__int64)"internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        (const char *)(unsigned int)v5);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, struct ILockAppHost **))(*(_QWORD *)v9 + 24LL))(v9, a1);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
        return 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
  return (unsigned int)v4;
}
