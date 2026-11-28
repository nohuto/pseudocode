/*
 * XREFs of _lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator() @ 0x18013728C
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_7a6b7cfaa718d431becb846badcd0c1d____Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x180142430 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lam_ea_180142430.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800197C8 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180128B38 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801310C0 (--$LaunchFromLockScreen@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@Launc.c)
 *     ??$LaunchUriRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x180131190 (--$LaunchUriRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherD.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180131830 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_180131830.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x180135614 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x180136B44 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x180138C4C (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1801399B0 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18013C8A0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013D874 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x18013E28C (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18013E648 (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x18013E794 (-IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18013F72C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x180140140 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_7a6b7cfaa718d431becb846badcd0c1d_::operator()(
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
  __int64 v13; // r14
  int IsCallerRunningOnLock; // ebx
  unsigned int v15; // r8d
  const unsigned __int16 *v16; // rdx
  const struct _GUID *v17; // rdx
  bool v19; // [rsp+88h] [rbp-80h] BYREF
  void *v20; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v21; // [rsp+98h] [rbp-70h]
  HSTRING v22; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-60h] BYREF
  HWND v24; // [rsp+B0h] [rbp-58h] BYREF
  LPCWSTR Reserved1; // [rsp+B8h] [rbp-50h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-38h]
  __int64 v29[2]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v30[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v31[24]; // [rsp+108h] [rbp+0h] BYREF
  int v32; // [rsp+120h] [rbp+18h]
  _BYTE v33[112]; // [rsp+138h] [rbp+30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v35; // [rsp+1C0h] [rbp+B8h]

  v29[1] = -2LL;
  v8 = a3;
  v9 = a2;
  v21 = a2;
  StringRawBuffer = a4;
  v29[0] = a5;
  Reserved1 = a6;
  v11 = a7;
  v28 = a7;
  if ( a2 == 1 )
  {
    v12 = 0;
    if ( a3 >= 0 )
    {
      v13 = a1 + 80;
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
      v22 = 0LL;
      (*(void (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)a4 + 136LL))(a4, &v22);
      v27 = 0LL;
      IsCallerRunningOnLock = CLockScreenInterop::Initialize((CLockScreenInterop *)&v27);
      v19 = 0;
      v24 = 0LL;
      if ( IsCallerRunningOnLock >= 0 )
      {
        if ( (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                    (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                    &v24) >= 0 )
        {
          v16 = *(const unsigned __int16 **)(a1 + 8);
          if ( v16 )
          {
            IsCallerRunningOnLock = CLockScreenInterop::IsCallerRunningOnLock(
                                      (CLockScreenInterop *)&v27,
                                      v16,
                                      (unsigned __int64)v24,
                                      &v19);
            v12 = v19;
          }
        }
        if ( IsCallerRunningOnLock < 0 )
        {
          v9 = v21;
        }
        else
        {
          if ( v12 )
          {
            v24 = 0LL;
            BYTE2(v20) = 0;
            LOBYTE(v20) = *(_BYTE *)(a1 + 36);
            BYTE1(v20) = *(_BYTE *)(a1 + 72);
            *(_WORD *)((char *)&v20 + 3) = *(_WORD *)(a1 + 73);
            Reserved1 = (LPCWSTR)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                   &hstringHeader,
                                   (const WCHAR **)(a1 + 8),
                                   v15)[1].Reserved.Reserved1;
            IsCallerRunningOnLock = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                                      (CCachedLaunchUriRequest **)&v24,
                                      &StringRawBuffer,
                                      (__int64 *)&Reserved1,
                                      (int *)&v20,
                                      a1 + 24,
                                      v29);
            v35 = 0LL;
            if ( IsCallerRunningOnLock >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v22, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v13,
                (LPCWSTR *)(a1 + 8),
                &Reserved1,
                &StringRawBuffer);
              IsCallerRunningOnLock = CLockScreenInterop::CacheLaunchRequest(
                                        (CLockScreenInterop *)&v27,
                                        (struct IUnknown *)v24);
            }
            Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v24);
          }
          else
          {
            v20 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            IsCallerRunningOnLock = Windows::Internal::AsyncWindowOperation::GetWindowData(
                                      (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                                      v17,
                                      &v20);
            if ( IsCallerRunningOnLock >= 0 )
            {
              CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
                (__int64)v33,
                (__int64)Reserved1,
                *(_DWORD *)a1,
                *(_QWORD *)(a1 + 8),
                *(_DWORD *)(a1 + 32),
                *(_BYTE *)(a1 + 36),
                *(_QWORD *)(a1 + 24),
                (__int64)v20,
                a5,
                0LL,
                *(_BYTE *)(a1 + 72),
                *(_BYTE *)(a1 + 73),
                *(_BYTE *)(a1 + 74),
                v24 != 0LL);
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v22, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchUriRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v13,
                (LPCWSTR *)(a1 + 8),
                &Reserved1,
                &StringRawBuffer);
              IsCallerRunningOnLock = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                                        (CBrokeredLauncher::CLaunchHelper *)v33,
                                        (struct Windows::Foundation::IUriRuntimeClass *)a4);
              CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
          }
          v9 = v21;
        }
      }
      *(_DWORD *)(v28 + 16) = (unsigned int)IsCallerRunningOnLock >> 31;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        IsCallerRunningOnLock);
      v8 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      WindowsDeleteString(v22);
      v22 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      if ( v32 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v31);
      wil::details::StoredCallContextInfo::ClearMessage(v30);
      v11 = v28;
    }
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, v9, v8, v11);
}
