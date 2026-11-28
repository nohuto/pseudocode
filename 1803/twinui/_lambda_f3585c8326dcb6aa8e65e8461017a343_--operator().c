/*
 * XREFs of _lambda_f3585c8326dcb6aa8e65e8461017a343_::operator() @ 0x1800DF884
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_f3585c8326dcb6aa8e65e8461017a343____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800E9000 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1800E9000.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1800D8E74 (--$LaunchAttemptedFromModernAppOnNonUIThread@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@La.c)
 *     ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1800D90A0 (--$LaunchFromLockScreen@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@Launc.c)
 *     ??$LaunchUriRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1800D9174 (--$LaunchUriRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherD.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x1800D97E0 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_1800D97E0.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x1800DD2C8 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800DE554 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x1800E0860 (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800E3D5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4AE8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800E546C (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E57A4 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x1800E58CC (-IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800E6424 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800E6DDC (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18016BBA8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802A4CD8 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_f3585c8326dcb6aa8e65e8461017a343_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        WCHAR *a4,
        __int64 a5,
        const WCHAR *a6,
        __int64 a7)
{
  unsigned int v8; // ebx
  unsigned int v9; // r13d
  __int64 v11; // rax
  bool v12; // r15
  LauncherDesktopProvider::Execute *v13; // r14
  int IsCallerRunningOnLock; // ebx
  const unsigned __int16 *v15; // rdx
  const struct _GUID *v16; // rdx
  bool v18; // [rsp+88h] [rbp-80h] BYREF
  void *v19; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+98h] [rbp-70h]
  HSTRING v21; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-60h] BYREF
  HWND v23; // [rsp+B0h] [rbp-58h] BYREF
  LPCWSTR v24; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-38h]
  __int64 v28[2]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v29[112]; // [rsp+E8h] [rbp-20h] BYREF
  LPVOID v30[10]; // [rsp+158h] [rbp+50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v32; // [rsp+1C0h] [rbp+B8h]

  v28[1] = -2LL;
  v8 = a3;
  v9 = a2;
  v20 = a2;
  StringRawBuffer = a4;
  v28[0] = a5;
  v24 = a6;
  v11 = a7;
  v27 = a7;
  if ( a2 == 1 )
  {
    v12 = 0;
    if ( a3 >= 0 )
    {
      v13 = (LauncherDesktopProvider::Execute *)(a1 + 80);
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (struct wil::details::IFailureCallback *)(a1 + 80),
        (wil::ActivityThreadWatcher *)v30);
      string = 0LL;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a5 + 88LL))(a5, &string);
      }
      WindowsDeleteString(0LL);
      v21 = 0LL;
      (*(void (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)a4 + 136LL))(a4, &v21);
      v26 = 0LL;
      IsCallerRunningOnLock = CLockScreenInterop::Initialize((CLockScreenInterop *)&v26);
      v18 = 0;
      v23 = 0LL;
      if ( IsCallerRunningOnLock >= 0 )
      {
        if ( (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                    &v23) < 0 )
        {
          if ( *(_BYTE *)(a1 + 72) )
            LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
              (__int64)v13,
              (LPCWSTR *)(a1 + 16));
        }
        else
        {
          v15 = *(const unsigned __int16 **)(a1 + 8);
          if ( v15 )
          {
            IsCallerRunningOnLock = CLockScreenInterop::IsCallerRunningOnLock(
                                      (CLockScreenInterop *)&v26,
                                      v15,
                                      (unsigned __int64)v23,
                                      &v18);
            v12 = v18;
          }
        }
        if ( IsCallerRunningOnLock >= 0 )
        {
          if ( v12 )
          {
            v23 = 0LL;
            BYTE2(v19) = 0;
            LOBYTE(v19) = *(_BYTE *)(a1 + 36);
            BYTE1(v19) = *(_BYTE *)(a1 + 72);
            *(_WORD *)((char *)&v19 + 3) = *(_WORD *)(a1 + 73);
            v24 = *(LPCWSTR *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader) + 24);
            IsCallerRunningOnLock = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                                      (CCachedLaunchUriRequest **)&v23,
                                      &StringRawBuffer,
                                      (__int64 *)&v24,
                                      (int *)&v19,
                                      a1 + 24,
                                      v28);
            v32 = 0LL;
            if ( IsCallerRunningOnLock >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v24 = WindowsGetStringRawBuffer(v21, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                (__int64)v13,
                (LPCWSTR *)(a1 + 8),
                &v24,
                &StringRawBuffer);
              IsCallerRunningOnLock = CLockScreenInterop::CacheLaunchRequest(
                                        (CLockScreenInterop *)&v26,
                                        (struct IUnknown *)v23);
            }
            Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v23);
          }
          else
          {
            v19 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
            IsCallerRunningOnLock = Windows::Internal::AsyncWindowOperation::GetWindowData(
                                      (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                                      v16,
                                      &v19);
            if ( IsCallerRunningOnLock >= 0 )
            {
              CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
                (__int64)v29,
                (__int64)v24,
                *(_DWORD *)a1,
                *(_QWORD *)(a1 + 8),
                *(_DWORD *)(a1 + 32),
                *(_BYTE *)(a1 + 36),
                *(_QWORD *)(a1 + 24),
                (__int64)v19,
                a5,
                0LL,
                *(_BYTE *)(a1 + 72),
                *(_BYTE *)(a1 + 73),
                *(_BYTE *)(a1 + 74),
                v23 != 0LL);
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              v24 = WindowsGetStringRawBuffer(v21, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchUriRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                (__int64)v13,
                (LPCWSTR *)(a1 + 8),
                &v24,
                &StringRawBuffer);
              IsCallerRunningOnLock = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                                        (CBrokeredLauncher::CLaunchHelper *)v29,
                                        (struct Windows::Foundation::IUriRuntimeClass *)a4);
              CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v29);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          }
        }
        v9 = v20;
      }
      *(_DWORD *)(v27 + 16) = (unsigned int)IsCallerRunningOnLock >> 31;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        IsCallerRunningOnLock);
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      WindowsDeleteString(v21);
      v21 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      wil::ActivityThreadWatcher::~ActivityThreadWatcher(v30);
      v11 = v27;
    }
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, v9, v8, v11);
}
