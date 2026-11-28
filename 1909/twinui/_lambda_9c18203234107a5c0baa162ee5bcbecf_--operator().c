/*
 * XREFs of _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180155ED4
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf__Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3__Windows::Foundation::IUriRuntimeClass_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x180152924 (Windows--Internal--COperationLambdaVar_1__lambda_9c18203234107a5c0baa162ee5bcbecf___ea_180152924.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18001BF34 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001C308 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800A3158 (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_Tlg.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800A31EC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A325C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A3620 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??$LaunchUriRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1800A36F0 (--$LaunchUriRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherD.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x1800A3A40 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A3B74 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A3BA4 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180149F48 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$LaunchFromLockScreen@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x180151A44 (--$LaunchFromLockScreen@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchUri@Launc.c)
 *     ??$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundation@Windows@@PEAUHSTRING__@@AEAUPendingLaunchConfiguration@@V?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@4@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@@012@AEAPEAUIUriRuntimeClass@Foundation@Windows@@$$QEAPEAUHSTRING__@@AEAUPendingLaunchConfiguration@@$$QEAV?$CAutoHandle@PEAX@@AEAPEAUILauncherOptions@System@6@@Z @ 0x180151E98 (--$MakeAndInitialize@VCCachedLaunchUriRequest@@V1@AEAPEAUIUriRuntimeClass@Foundatio_ea_180151E98.c)
 *     ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x18015714C (-CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x18015BFDC (-InternalRelease@-$ComPtr@VCCachedLaunchUriRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x18015C124 (-IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall lambda_9c18203234107a5c0baa162ee5bcbecf_::operator()(
        __int64 a1,
        int a2,
        int a3,
        WCHAR *a4,
        __int64 a5,
        const WCHAR *a6,
        __int64 (__fastcall ****a7)(_QWORD, GUID *, __int64 *))
{
  int v8; // ebx
  int v9; // r13d
  __int64 (__fastcall ****v11)(_QWORD, GUID *, __int64 *); // rax
  bool v12; // r15
  __int64 v13; // r14
  int IsCallerRunningOnLock; // ebx
  unsigned int v15; // r8d
  const unsigned __int16 *v16; // rdx
  const struct _GUID *v17; // rdx
  int v18; // ecx
  __int64 v19; // rcx
  bool v21; // [rsp+88h] [rbp-80h] BYREF
  void *v22; // [rsp+90h] [rbp-78h] BYREF
  int v23; // [rsp+98h] [rbp-70h]
  HSTRING v24; // [rsp+A0h] [rbp-68h] BYREF
  HSTRING string; // [rsp+A8h] [rbp-60h] BYREF
  HWND v26; // [rsp+B0h] [rbp-58h] BYREF
  LPCWSTR Reserved1; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-48h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+C8h] [rbp-40h] BYREF
  __int64 (__fastcall ****v30)(_QWORD, GUID *, __int64 *); // [rsp+D0h] [rbp-38h]
  __int64 v31[2]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID v32[4]; // [rsp+E8h] [rbp-20h] BYREF
  char v33[24]; // [rsp+108h] [rbp+0h] BYREF
  int v34; // [rsp+120h] [rbp+18h]
  _BYTE v35[112]; // [rsp+138h] [rbp+30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v37; // [rsp+1C0h] [rbp+B8h]

  v31[1] = -2LL;
  v8 = a3;
  v9 = a2;
  v23 = a2;
  StringRawBuffer = a4;
  v31[0] = a5;
  Reserved1 = a6;
  v11 = a7;
  v30 = a7;
  if ( a2 == 1 )
  {
    v12 = 0;
    if ( a3 >= 0 )
    {
      v13 = a1 + 80;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        (struct wil::details::IFailureCallback *)(a1 + 80),
        (wil::ActivityThreadWatcher *)v32);
      string = 0LL;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        (*(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a5 + 88LL))(a5, &string);
      }
      WindowsDeleteString(0LL);
      v24 = 0LL;
      (*(void (__fastcall **)(WCHAR *, HSTRING *))(*(_QWORD *)a4 + 136LL))(a4, &v24);
      v28 = 0LL;
      IsCallerRunningOnLock = CLockScreenInterop::Initialize((CLockScreenInterop *)&v28);
      v21 = 0;
      v26 = 0LL;
      if ( IsCallerRunningOnLock >= 0 )
      {
        if ( (int)Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 40), &v26) >= 0 )
        {
          v16 = *(const unsigned __int16 **)(a1 + 8);
          if ( v16 )
          {
            IsCallerRunningOnLock = CLockScreenInterop::IsCallerRunningOnLock(
                                      (CLockScreenInterop *)&v28,
                                      v16,
                                      (unsigned __int64)v26,
                                      &v21);
            v12 = v21;
          }
        }
        if ( IsCallerRunningOnLock < 0 )
        {
          v9 = v23;
        }
        else
        {
          if ( v12 )
          {
            v26 = 0LL;
            BYTE2(v22) = 0;
            LOBYTE(v22) = *(_BYTE *)(a1 + 36);
            BYTE1(v22) = *(_BYTE *)(a1 + 72);
            *(_WORD *)((char *)&v22 + 3) = *(_WORD *)(a1 + 73);
            Reserved1 = (LPCWSTR)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                   &hstringHeader,
                                   (const WCHAR **)(a1 + 8),
                                   v15)[1].Reserved.Reserved1;
            IsCallerRunningOnLock = Microsoft::WRL::Details::MakeAndInitialize<CCachedLaunchUriRequest,CCachedLaunchUriRequest,Windows::Foundation::IUriRuntimeClass * &,HSTRING__ *,PendingLaunchConfiguration &,CAutoHandle<void *>,Windows::System::ILauncherOptions * &>(
                                      (CCachedLaunchUriRequest **)&v26,
                                      &StringRawBuffer,
                                      (__int64 *)&Reserved1,
                                      (int *)&v22,
                                      a1 + 24,
                                      v31);
            v37 = 0LL;
            if ( IsCallerRunningOnLock >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v24, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchFromLockScreen<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v13,
                (LPCWSTR *)(a1 + 8),
                &Reserved1,
                &StringRawBuffer);
              IsCallerRunningOnLock = CLockScreenInterop::CacheLaunchRequest(
                                        (CLockScreenInterop *)&v28,
                                        (struct IUnknown *)v26);
            }
            Microsoft::WRL::ComPtr<CCachedLaunchUriRequest>::InternalRelease(&v26);
          }
          else
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            IsCallerRunningOnLock = Windows::Internal::AsyncWindowOperation::GetWindowData(
                                      (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                                      v17,
                                      &v22);
            if ( IsCallerRunningOnLock >= 0 )
            {
              v18 = (*(_BYTE *)(a1 + 74) != 0) | 2;
              if ( !*(_BYTE *)(a1 + 75) )
                v18 = *(_BYTE *)(a1 + 74) != 0;
              CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
                (__int64)v35,
                (__int64)Reserved1,
                *(_DWORD *)a1,
                *(_QWORD *)(a1 + 8),
                *(_DWORD *)(a1 + 32),
                *(_BYTE *)(a1 + 36),
                *(_QWORD *)(a1 + 24),
                (__int64)v22,
                a5,
                0LL,
                *(_BYTE *)(a1 + 72),
                *(_BYTE *)(a1 + 73),
                v18,
                v26 != 0LL);
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              Reserved1 = WindowsGetStringRawBuffer(v24, 0LL);
              LauncherDesktopProvider::LaunchUri::LaunchUriRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
                v13,
                (LPCWSTR *)(a1 + 8),
                &Reserved1,
                &StringRawBuffer);
              IsCallerRunningOnLock = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                                        (CBrokeredLauncher::CLaunchHelper *)v35,
                                        (struct Windows::Foundation::IUriRuntimeClass *)a4);
              CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v35);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          v9 = v23;
        }
      }
      *((_DWORD *)v30 + 4) = (unsigned int)IsCallerRunningOnLock >> 31;
      wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v13,
        IsCallerRunningOnLock);
      v8 = 0;
      v19 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      WindowsDeleteString(v24);
      v24 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
      if ( v34 )
        wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v33);
      wil::details::StoredCallContextInfo::ClearMessage(v32);
      v11 = v30;
    }
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, v9, v8, v11);
}
