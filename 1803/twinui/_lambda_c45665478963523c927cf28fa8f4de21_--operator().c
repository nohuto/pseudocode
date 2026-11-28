/*
 * XREFs of _lambda_c45665478963523c927cf28fa8f4de21_::operator() @ 0x1800DF1E4
 * Callers:
 *     Windows::Internal::COperationLambda3_Windows::Internal::CCallAsyncStagedLambda__lambda_c45665478963523c927cf28fa8f4de21____Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::Run @ 0x1800E8DA0 (Windows--Internal--COperationLambda3_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1800E8DA0.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18000EBF0 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1800D8E74 (--$LaunchAttemptedFromModernAppOnNonUIThread@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@La.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1800D8F20 (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x1800DD2C8 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800DE554 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800E3D5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4AE8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1800E5A7C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802A4CD8 (-ContinueOnCurrentThread@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_Tlg.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_c45665478963523c927cf28fa8f4de21_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct Windows::Storage::IStorageFile *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v8; // edi
  __int64 v11; // r13
  LauncherDesktopProvider::Execute *v12; // rsi
  const struct _GUID *v13; // rdx
  int WindowData; // edi
  __int64 v15; // rdi
  int v16; // eax
  int v17; // eax
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  void *v20; // [rsp+88h] [rbp-78h] BYREF
  HWND StringRawBuffer; // [rsp+90h] [rbp-70h] BYREF
  LPCWSTR v22[3]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v23[112]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v24[10]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  HSTRING v26; // [rsp+1A0h] [rbp+A0h] BYREF

  v22[1] = (LPCWSTR)-2LL;
  v8 = a3;
  v11 = a7;
  if ( a2 == 1 && a3 >= 0 )
  {
    v12 = (LauncherDesktopProvider::Execute *)(a1 + 72);
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 72),
      (wil::ActivityThreadWatcher *)v24);
    StringRawBuffer = 0LL;
    if ( *(_BYTE *)(a1 + 37)
      && (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                &StringRawBuffer) < 0 )
    {
      LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
        (__int64)v12,
        (LPCWSTR *)(a1 + 8));
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                   v13,
                   &v20);
    if ( WindowData >= 0 )
    {
      string = 0LL;
      v15 = a5;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v16 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 88LL))(v15, &string);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            750LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v16);
      }
      v26 = 0LL;
      if ( a4 )
      {
        WindowsDeleteString(v26);
        v26 = 0LL;
        v17 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a4 + 48LL))(
                a4,
                &v26);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            756LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v17);
      }
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v23,
        a6,
        0,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 32),
        *(_BYTE *)(a1 + 36),
        *(_QWORD *)(a1 + 24),
        (__int64)v20,
        v15,
        0LL,
        *(_BYTE *)(a1 + 37),
        *(_BYTE *)(a1 + 38),
        0,
        StringRawBuffer != 0LL);
      StringRawBuffer = (HWND)WindowsGetStringRawBuffer(string, 0LL);
      v22[0] = WindowsGetStringRawBuffer(v26, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        (__int64)v12,
        (LPCWSTR *)a1,
        v22,
        (LPCWSTR *)&StringRawBuffer);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFile(
                     (CBrokeredLauncher::CLaunchHelper *)v23,
                     a4,
                     *(const unsigned __int16 **)(a1 + 8),
                     *(const unsigned __int16 **)(a1 + 16));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v23);
      WindowsDeleteString(v26);
      v26 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
    }
    *(_DWORD *)(v11 + 16) = (unsigned int)WindowData >> 31;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      WindowData);
    v8 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(v24);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 40, a2, v8, v11);
}
