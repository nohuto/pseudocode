/*
 * XREFs of ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x18035AE40
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180026BDC (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18009A740 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x18017CD34 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1801C3EAC (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180292830 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180359B60 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0_ea_180359B60.c)
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x18035A1D4 (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ??4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18035A2AC (--4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x18035A584 (-CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA-AW4CloudFilePinAction@SyncRootHelpe.c)
 *     ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x18035B480 (-FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x18035BA38 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_NPEBG@Z @ 0x18035C028 (-StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_NPEBG@Z.c)
 *     ?Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z @ 0x18035C134 (-Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x18035CAD0 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x18035CC6C (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
 */

__int64 __fastcall CAvailabilityVerbBase::Execute(CAvailabilityVerbBase *this)
{
  struct IShellItemArray *v1; // rdx
  int v3; // eax
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // rbx
  char v6; // dl
  _DWORD *v7; // r8
  __int64 v8; // r8
  unsigned int v9; // edx
  CSyncRootCommandStateBase *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned int v13; // eax
  RTL_SRWLOCK *v14; // rbx
  unsigned int v15; // esi
  int v16; // eax
  int v18[2]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v19[40]; // [rsp+168h] [rbp+60h] BYREF
  HWND v20; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v21; // [rsp+2B0h] [rbp+1A8h] BYREF
  LPVOID v22[4]; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int128 v23; // [rsp+2D8h] [rbp+1D0h] BYREF
  __int64 v24; // [rsp+2E8h] [rbp+1E0h]
  int v25; // [rsp+2F0h] [rbp+1E8h]
  __int64 v26; // [rsp+2F8h] [rbp+1F0h]
  wil::details::in1diag3 *retaddr; // [rsp+330h] [rbp+228h]

  v1 = (struct IShellItemArray *)*((_QWORD *)this + 15);
  v21 = 0;
  v3 = CAvailabilityVerbBase::FillStorageProviderInfoForSelection(
         (CAvailabilityVerbBase *)((char *)this - 16),
         v1,
         (enum STORAGE_PROVIDER_INFO_FLAGS *)&v21);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v5 = (const unsigned __int16 *)*((_QWORD *)this + 58);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"MakeAvailableOffline");
  v6 = *((_BYTE *)this + 136);
  *(_QWORD *)v18 = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  CloudFilesTelemetry::MakeAvailableOffline::StartActivity((CloudFilesTelemetry::MakeAvailableOffline *)v18, v6, v5);
  wil::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)v18,
    0);
  v19[0] = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
  CloudFilesTelemetry::MakeAvailableOffline::operator=((__int64)this + 152, (__int64)v19);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v19);
  CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v18);
  v7 = (_DWORD *)*((_QWORD *)this + 25);
  if ( *v7 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v22,
      (CAvailabilityVerbBase *)((char *)this + 152),
      (const struct wil::details::StoredCallContextInfo *)(v7 + 10));
  }
  else
  {
    memset_0(v22, 0, sizeof(v22));
    v24 = 0LL;
    v25 = 0;
    v26 = 0LL;
    v23 = 0LL;
  }
  if ( (int)CWRLExecuteCommandBase::_SelectionCount(this) <= 0 )
  {
    v9 = 0;
LABEL_17:
    CloudFilesTelemetry::MakeAvailableOffline::Stop((CAvailabilityVerbBase *)((char *)this + 152), v9);
    v4 = 0;
    goto LABEL_18;
  }
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(
    *((_QWORD *)this + 5),
    40980 - (*((_BYTE *)this + 136) != 0),
    v8,
    *((struct IShellItemArray **)this + 15));
  if ( CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v10, *((struct IShellItemArray **)this + 15)) )
  {
    v4 = -2013081589;
    v11 = 315LL;
    v12 = 2281885707LL;
  }
  else
  {
    IUnknown_GetParentWindow(*((struct IUnknown **)this + 5), &v20);
    v13 = CAvailabilityVerbBase::CalculatePinActionFromSelection(
            (__int64)this - 16,
            *((struct IShellItemArray **)this + 15));
    v14 = (RTL_SRWLOCK *)*((_QWORD *)this + 18);
    v15 = v13;
    AcquireSRWLockExclusive(v14 + 4);
    v14[1].Ptr = 0LL;
    if ( v14 != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(v14 + 4);
    if ( !v15
      || (v16 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(v20, *((_QWORD *)this + 15), v15),
          v4 = v16,
          v16 >= 0) )
    {
      v9 = v15;
      goto LABEL_17;
    }
    v12 = (unsigned int)v16;
    v11 = 327LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\shell32\\syncrootverbs.cpp",
    (const char *)v12);
LABEL_18:
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  wil::details::StoredCallContextInfo::ClearMessage(v22);
  return v4;
}
