/*
 * XREFs of _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302__Windows::Internal::CBasicResult_enum_Windows::System::LaunchFileStatus_4__Windows::Storage::IStorageFile_Windows::System::ILauncherOptions_ITelemetryCorrelationVector_::UnmarshalAndCall_0_1_2_ @ 0x1800BB4B4 (Windows--Internal--COperationLambdaVar_1__lambda_3304ecf0c97b6fc806dabc3de854b302___ea_1800BB4B4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001C308 (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1800A3158 (-ContinueOnCurrentThread@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_Tlg.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A325C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A328C (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A3620 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800A3B74 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$LaunchFileRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@$$QEAPEBG1@Z @ 0x1801518CC (--$LaunchFileRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@PEBGPEBG@LaunchFiles@Launch.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x18015C34C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_3304ecf0c97b6fc806dabc3de854b302_::operator()(
        __int64 a1,
        int a2,
        int a3,
        struct Windows::Storage::IStorageFile *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  int v8; // edi
  __int64 v11; // r13
  __int64 v12; // r15
  void **v13; // rax
  const struct _GUID *v14; // rdx
  int WindowData; // edi
  __int64 v16; // rdi
  int v17; // eax
  int v18; // eax
  HSTRING string; // [rsp+80h] [rbp-80h] BYREF
  HWND StringRawBuffer; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[3]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v24[112]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v25[80]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  HSTRING v27; // [rsp+1A0h] [rbp+A0h] BYREF

  v23[1] = -2LL;
  v8 = a3;
  v11 = a7;
  if ( a2 == 1 && a3 >= 0 )
  {
    v12 = a1 + 72;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 72),
      (wil::ActivityThreadWatcher *)v25);
    v22 = 0LL;
    v13 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v22);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(a1 + 40),
                   v14,
                   v13);
    if ( WindowData >= 0 )
    {
      string = 0LL;
      v16 = a5;
      if ( a5 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 88LL))(v16, &string);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D5,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v17);
      }
      v27 = 0LL;
      if ( a4 )
      {
        WindowsDeleteString(v27);
        v27 = 0LL;
        v18 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a4 + 48LL))(
                a4,
                &v27);
        if ( v18 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3DB,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v18);
      }
      StringRawBuffer = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 40), &StringRawBuffer);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v24,
        a6,
        0,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 32),
        *(_BYTE *)(a1 + 36),
        *(_QWORD *)(a1 + 24),
        v22,
        v16,
        0LL,
        *(_BYTE *)(a1 + 37),
        *(_BYTE *)(a1 + 38),
        0,
        StringRawBuffer != 0LL);
      StringRawBuffer = (HWND)WindowsGetStringRawBuffer(string, 0LL);
      v23[0] = WindowsGetStringRawBuffer(v27, 0LL);
      LauncherDesktopProvider::LaunchFiles::LaunchFileRequest<CMemString<CMemString_PolicyCoTaskMem> &,unsigned short const *,unsigned short const *>(
        v12,
        a1,
        v23,
        &StringRawBuffer);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFile(
                     (CBrokeredLauncher::CLaunchHelper *)v24,
                     a4,
                     *(const unsigned __int16 **)(a1 + 8),
                     *(const unsigned __int16 **)(a1 + 16));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v24);
      WindowsDeleteString(v27);
      v27 = 0LL;
      WindowsDeleteString(string);
      string = 0LL;
    }
    *(_DWORD *)(v11 + 16) = (unsigned int)WindowData >> 31;
    wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v12,
      WindowData);
    v8 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v25);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 40,
           a2,
           v8,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v11);
}
