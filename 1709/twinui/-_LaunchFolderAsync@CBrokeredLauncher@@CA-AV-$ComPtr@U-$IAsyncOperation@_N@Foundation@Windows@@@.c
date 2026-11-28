/*
 * XREFs of ?_LaunchFolderAsync@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@7@@Z @ 0x1801B04D0
 * Callers:
 *     ?LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A8440 (-LaunchFolderAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$IAsyncOp.c)
 *     ?LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801A84F0 (-LaunchFolderWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAUIF.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAsyncHelper@U?$IAsyncOperation@_N@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@_N@23@UINilDelegate@Internal@3@V?$CBasicResult@E$0A@@63@VComTaskPoolHandler@63@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@YAJPEAPEAU?$IAsyncOperation@_N@Foundation@1@$$QEAVComTaskPoolHandler@01@QEBGW4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x180186FE8 (--$MakeAsyncHelper@U-$IAsyncOperation@_N@Foundation@Windows@@U-$IAsyncOperationCompletedHandler@.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18019F430 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18019F4DC (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18019F4DC.c)
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_ @ 0x18019FB7C (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lambda_30e42324c.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801A0438 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     _lambda_30e42324c814e2e1385d83f1852056a1_::__lambda_30e42324c814e2e1385d83f1852056a1_ @ 0x1801A0FD0 (_lambda_30e42324c814e2e1385d83f1852056a1_--__lambda_30e42324c814e2e1385d83f1852056a1_.c)
 *     ??1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ @ 0x1801A1A5C (--1LaunchFolder@LauncherDesktopProvider@@QEAA@XZ.c)
 *     ?IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ @ 0x1801A7DC4 (-IsCallingProcessLowIL@CBrokeredLauncher@@CA_NXZ.c)
 *     ?RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UICONTEXT@@PEAPEAGPEAPEAX1PEA_N@Z @ 0x1801AA82C (-RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel@CBrokeredLauncher@@CAXPEAW4PROCESS_UI.c)
 *     ?StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ @ 0x1801ABFB4 (-StartActivity@LaunchFolder@LauncherDesktopProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801AC1CC (-Stop@-$ActivityBase@VLauncherDesktopProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180247734 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z @ 0x180475D54 (-CheckAndGetCapability@@YAJW4WELL_KNOWN_SID_TYPE@@PEAXPEAHPEAPEAX@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=11
Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *__fastcall CBrokeredLauncher::_LaunchFolderAsync(
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<bool> > *result,
        Windows::Storage::IStorageFolder *folder,
        Windows::System::IFolderLauncherOptions *folderOptions)
{
  void *v6; // rdx
  WELL_KNOWN_SID_TYPE v7; // ecx
  void **v8; // r9
  signed int v9; // esi
  bool v10; // si
  wchar_t *psz; // rbx
  wchar_t *v12; // rdi
  void *v13; // r15
  Windows::Storage::IStorageFolder *v14; // rax
  Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<unsigned char,0> >_vtbl *v15; // rax
  HRESULT v16; // ebx
  CCaptureByMoving<CAutoHandle<void *> > capturedCallerToken; // [rsp+38h] [rbp-D0h] BYREF
  CAutoHandle<void *> callerToken; // [rsp+40h] [rbp-C8h] BYREF
  void *impersonationToken; // [rsp+48h] [rbp-C0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> appId; // [rsp+50h] [rbp-B8h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> callerPackageFamilyName; // [rsp+58h] [rbp-B0h] BYREF
  wchar_t *packageFamilyName; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE resulta[12]; // [rsp+68h] [rbp-A0h] OVERLAPPED BYREF
  CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > capturedPackageFamilyName; // [rsp+78h] [rbp-90h]
  wchar_t *v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  _BYTE awo[40]; // [rsp+90h] [rbp-78h] OVERLAPPED BYREF
  _QWORD v29[3]; // [rsp+B8h] [rbp-50h] BYREF
  int psz_high; // [rsp+D0h] [rbp-38h]
  bool v31; // [rsp+D4h] [rbp-34h]
  __int16 obj; // [rsp+D5h] [rbp-33h]
  Windows::Internal::AsyncWindowOperation v33; // [rsp+D8h] [rbp-30h] BYREF
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> v34; // [rsp+F8h] [rbp-10h] BYREF
  LauncherDesktopProvider::LaunchFolder activity; // [rsp+230h] [rbp+128h] BYREF
  LauncherDesktopProvider::LaunchFolder task; // [rsp+370h] [rbp+268h] BYREF
  void *retaddr; // [rsp+500h] [rbp+3F8h]

  v27 = -2LL;
  *(_QWORD *)awo = result;
  LODWORD(appId._psz) = 0;
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    (const char *)folder,
    (bool)folderOptions);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)LauncherDesktopProvider::LaunchFolder::`vftable';
  LauncherDesktopProvider::LaunchFolder::StartActivity((LauncherDesktopProvider::LaunchFolder *)&activity.m_callbackHolder);
  callerPackageFamilyName._psz = 0LL;
  impersonationToken = 0LL;
  packageFamilyName = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CBrokeredLauncher::RetrieveCallerUIContextAppIdProcessTokenPFNAndWindowModel(
    (PROCESS_UICONTEXT *)&appId._psz + 1,
    &callerPackageFamilyName._psz,
    &impersonationToken,
    &packageFamilyName,
    (bool *)&capturedCallerToken);
  BYTE1(capturedCallerToken._value._obj) = CBrokeredLauncher::IsCallingProcessLowIL();
  v9 = CheckAndGetCapability(v7, v6, (int *)&callerToken, v8);
  if ( v9 >= 0 )
    v9 = LODWORD(callerToken._obj) == 0 ? 0x80070005 : 0;
  v10 = v9 >= 0;
  psz = callerPackageFamilyName._psz;
  capturedPackageFamilyName._value._psz = callerPackageFamilyName._psz;
  callerPackageFamilyName._psz = 0LL;
  v12 = packageFamilyName;
  v26 = packageFamilyName;
  packageFamilyName = 0LL;
  v13 = impersonationToken;
  impersonationToken = 0LL;
  callerToken._obj = v13;
  *(_QWORD *)&awo[8] = 0LL;
  *(_DWORD *)&awo[16] = 7;
  *(_OWORD *)&awo[24] = 0LL;
  if ( **(_DWORD **)&activity.m_activityData.m_State != 1 )
    __fastfail(7u);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)resulta);
  ++*(_DWORD *)(*(_QWORD *)&activity.m_activityData.m_State + 72LL);
  if ( *(_QWORD *)resulta )
    ReleaseSRWLockExclusive(*(PSRWLOCK *)resulta);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&task.m_callbackHolder,
    (const wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  task.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)LauncherDesktopProvider::LaunchFolder::`vftable';
  result->ptr_ = 0LL;
  LODWORD(appId._psz) = 1;
  v29[0] = psz;
  capturedPackageFamilyName._value._psz = 0LL;
  v29[1] = v12;
  v26 = 0LL;
  callerToken._obj = 0LL;
  v29[2] = v13;
  psz_high = HIDWORD(appId._psz);
  v31 = v10;
  obj = (__int16)capturedCallerToken._value._obj;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    &v33,
    (const Windows::Internal::AsyncWindowOperation *)&awo[8]);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &v34,
    (const wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&task.m_callbackHolder);
  v34.__vftable = (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)LauncherDesktopProvider::LaunchFolder::`vftable';
  *(_DWORD *)resulta = 1;
  *(_QWORD *)&resulta[4] = 4LL;
  v14 = (Windows::Storage::IStorageFolder *)operator new(0x198uLL, &std::nothrow);
  if ( v14 )
    Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_30e42324c814e2e1385d83f1852056a1____Windows::Internal::CBasicResult_unsigned_char_0__Windows::Storage::IStorageFolder_Windows::System::IFolderLauncherOptions_(
      v14,
      (Windows::System::IFolderLauncherOptions *)folder,
      folderOptions,
      (__int64)v29);
  else
    v15 = 0LL;
  v16 = Windows::Internal::MakeAsyncHelper<Windows::Foundation::IAsyncOperation<bool>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>,Windows::Internal::INilDelegate,Windows::Internal::CBasicResult<unsigned char,0>,Windows::Internal::ComTaskPoolHandler,Microsoft::WRL::AsyncOptions<-1,0,&_GUID const GUID_CAUSALITY_WINDOWS_PLATFORM_ID,2>>(
          &result->ptr_,
          (Windows::Internal::ComTaskPoolHandler *)resulta,
          L"Windows.Foundation.IAsyncOperation`1<Boolean>",
          PartialTrust,
          v15);
  lambda_30e42324c814e2e1385d83f1852056a1_::__lambda_30e42324c814e2e1385d83f1852056a1_((__int64)v29);
  wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<LauncherDesktopProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v16);
  if ( v16 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, 0x3F2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)&task.m_callbackHolder);
  callerToken._obj = 0LL;
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  CoTaskMemFree(0LL);
  impersonationToken = 0LL;
  CoTaskMemFree(0LL);
  LauncherDesktopProvider::LaunchFolder::~LaunchFolder((LauncherDesktopProvider::LaunchFolder *)&activity.m_callbackHolder);
  return result;
}
