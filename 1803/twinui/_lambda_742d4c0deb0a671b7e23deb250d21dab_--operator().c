/*
 * XREFs of _lambda_742d4c0deb0a671b7e23deb250d21dab_::operator() @ 0x1800DEFE4
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_742d4c0deb0a671b7e23deb250d21dab____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::Run @ 0x1800E8B90 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1800E8B90.c)
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ??$LaunchAttemptedFromModernAppOnNonUIThread@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFiles@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1800D8E74 (--$LaunchAttemptedFromModernAppOnNonUIThread@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@La.c)
 *     ??$LaunchFolderRequest@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDesktopProvider@@QEAAXAEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@@Z @ 0x1800D8FF4 (--$LaunchFolderRequest@AEAV-$CMemString@UCMemString_PolicyCoTaskMem@@@@@LaunchFolder@LauncherDes.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800DCFC4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@3333PEAUHWND__@@@Z @ 0x1800DD2C8 (--0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTE.c)
 *     ??1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ @ 0x1800DE554 (--1CLaunchHelper@CBrokeredLauncher@@QEAA@XZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800E3D5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E4AE8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z @ 0x1800E5F00 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800EA2CC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_742d4c0deb0a671b7e23deb250d21dab_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        struct Windows::Storage::IStorageFolder *a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v7; // edi
  __int64 v10; // r15
  struct wil::details::IFailureCallback *v11; // rdi
  _DWORD *v12; // r8
  const struct _GUID *v13; // rdx
  int WindowData; // esi
  HWND v16[2]; // [rsp+88h] [rbp-80h] BYREF
  LPVOID v17[4]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v18; // [rsp+B8h] [rbp-50h]
  __int64 v19; // [rsp+C8h] [rbp-40h]
  int v20; // [rsp+D0h] [rbp-38h]
  __int64 v21; // [rsp+D8h] [rbp-30h]
  _BYTE v22[112]; // [rsp+E8h] [rbp-20h] BYREF
  void *v23; // [rsp+188h] [rbp+80h] BYREF

  v16[1] = (HWND)-2LL;
  v7 = a3;
  v10 = a6;
  if ( a2 == 1 && a3 >= 0 )
  {
    v11 = (struct wil::details::IFailureCallback *)(a1 + 64);
    v12 = *(_DWORD **)(a1 + 112);
    if ( *v12 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v17,
        v11,
        (const struct wil::details::StoredCallContextInfo *)(v12 + 10));
    }
    else
    {
      memset_0(v17, 0, sizeof(v17));
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0;
      v21 = 0LL;
    }
    if ( *(_BYTE *)(a1 + 29)
      && (int)Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 32),
                v16) < 0 )
    {
      LauncherDesktopProvider::LaunchFiles::LaunchAttemptedFromModernAppOnNonUIThread<CMemString<CMemString_PolicyCoTaskMem> &>(
        (__int64)v11,
        (LPCWSTR *)(a1 + 8));
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    WindowData = Windows::Internal::AsyncWindowOperation::GetWindowData(
                   (Windows::Internal::AsyncWindowOperation *)(a1 + 32),
                   v13,
                   &v23);
    if ( WindowData >= 0 )
    {
      v16[0] = 0LL;
      Windows::Internal::AsyncWindowOperation::GetOwner((Windows::Internal::AsyncWindowOperation *)(a1 + 32), v16);
      CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        (__int64)v22,
        0LL,
        0,
        *(_QWORD *)a1,
        *(_DWORD *)(a1 + 24),
        *(_BYTE *)(a1 + 28),
        *(_QWORD *)(a1 + 16),
        (__int64)v23,
        0LL,
        a5,
        *(_BYTE *)(a1 + 29),
        *(_BYTE *)(a1 + 30),
        0,
        v16[0] != 0LL);
      LauncherDesktopProvider::LaunchFolder::LaunchFolderRequest<CMemString<CMemString_PolicyCoTaskMem> &>(
        (__int64)v11,
        (LPCWSTR *)a1);
      WindowData = CBrokeredLauncher::CLaunchHelper::LaunchFolder(
                     (CBrokeredLauncher::CLaunchHelper *)v22,
                     a4,
                     *(const unsigned __int16 **)(a1 + 8));
      CBrokeredLauncher::CLaunchHelper::~CLaunchHelper((CBrokeredLauncher::CLaunchHelper *)v22);
    }
    *(_BYTE *)(v10 + 16) = WindowData >= 0;
    wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v11,
      (unsigned int)WindowData);
    v7 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(v17);
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 32, a2, v7, v10);
}
