/*
 * XREFs of _lambda_af4f2eb9d2866cee972301e37f371905_::operator() @ 0x180219C74
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::Run @ 0x18021C310 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001BF34 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012C280 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x1801CC4DC (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180218F1C (--$GetActivationFactory@V-$ComPtr@UITargetedContentContainerStatics@TargetedContent@Services@Win.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x1802190B0 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1802192C8 (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVTargetedContentContainer@TargetedContent@Services.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021CC2C (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803D2FF8 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall lambda_af4f2eb9d2866cee972301e37f371905_::operator()(struct wil::details::IFailureCallback *a1)
{
  RTL_SRWLOCK *v2; // r14
  _DWORD *v3; // r8
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // r8d
  __int64 v9; // rdi
  HSTRING_HEADER *v10; // rbx
  int v11; // eax
  __int64 v12; // rdi
  DWORD v13; // edx
  int v14; // r8d
  unsigned int v15; // r8d
  __int64 v16; // rdi
  HSTRING_HEADER *v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v22; // rbx
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v24; // [rsp+28h] [rbp-79h] BYREF
  __int64 v25; // [rsp+30h] [rbp-71h] BYREF
  __int64 v26; // [rsp+38h] [rbp-69h] BYREF
  __int64 v27; // [rsp+40h] [rbp-61h] BYREF
  __int64 v28[4]; // [rsp+48h] [rbp-59h] BYREF
  LPVOID v29[4]; // [rsp+68h] [rbp-39h] BYREF
  __int128 v30; // [rsp+88h] [rbp-19h] BYREF
  __int64 v31; // [rsp+98h] [rbp-9h]
  int v32; // [rsp+A0h] [rbp-1h]
  __int64 v33; // [rsp+A8h] [rbp+7h]
  HSTRING_HEADER hstringHeader; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v28[1] = -2LL;
  v2 = (RTL_SRWLOCK *)((unsigned __int64)&`anonymous namespace'::g_windowsTipPresentLock & -(__int64)(TryAcquireSRWLockExclusive(&`anonymous namespace'::g_windowsTipPresentLock) != 0));
  v28[2] = (__int64)v2;
  v3 = (_DWORD *)*((_QWORD *)a1 + 6);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v29,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset_0(v29, 0, sizeof(v29));
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0;
    v33 = 0LL;
  }
  if ( v2 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
           (volatile int **)&v24,
           (const unsigned __int16 *)a1 + 156,
           (const unsigned __int16 *)a1 + 412);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 488LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        (const char *)(unsigned int)v4);
      Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
      goto LABEL_32;
    }
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(v24);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 489LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((volatile int **)&v24);
    goto LABEL_31;
  }
  v28[0] = 0LL;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Services.TargetedContent.TargetedContentContainer",
    0x3Au,
    0x39u);
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Services::TargetedContent::ITargetedContentContainerStatics>>(
         v35,
         v28);
  v5 = v7;
  v35 = 0LL;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
    goto LABEL_32;
  }
  v27 = 0LL;
  v9 = v28[0];
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 156, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v11 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v9 + 48LL))(
          v9,
          v10[1].Reserved.Reserved1,
          &v27);
  v5 = v11;
  v35 = 0LL;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F0,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_29;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v12 = v27;
  v5 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Services::TargetedContent::TargetedContentContainer *> *>(
         v27,
         v13,
         v14);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 64LL))(v12, &v26);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F2,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    goto LABEL_28;
  }
  v25 = 0LL;
  v16 = v26;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR)a1 + 412, v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v18 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v16 + 80LL))(
          v16,
          v17[1].Reserved.Reserved1,
          &v25);
  v5 = v18;
  v35 = 0LL;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_26:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    goto LABEL_27;
  }
  v24 = 0LL;
  v19 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v20 = (*(__int64 (__fastcall **)(__int64, Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **))(*(_QWORD *)v19 + 64LL))(
          v19,
          &v24);
  v5 = v20;
  if ( v20 < 0 )
  {
    v21 = 502LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    goto LABEL_26;
  }
  v22 = v24;
  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"busy", 5u, 4u);
  v20 = (*(__int64 (__fastcall **)(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *, __int64))(*(_QWORD *)v22 + 64LL))(
          v22,
          v35);
  v5 = v20;
  v35 = 0LL;
  if ( v20 < 0 )
  {
    v21 = 503LL;
    goto LABEL_25;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v28);
LABEL_31:
  wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(a1);
  v5 = 0;
LABEL_32:
  if ( v32 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v30);
  wil::details::StoredCallContextInfo::ClearMessage(v29);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v5;
}
