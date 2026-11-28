/*
 * XREFs of ?Execute@CAvailabilityVerbBase@@UEAAJXZ @ 0x1803BF440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x1800403E0 (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18007A4E8 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092B50 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z @ 0x1801C43F0 (-Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18020EE20 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802F2E38 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ??0?$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1803BDBE8 (--0-$ActivityBase@VCloudFileProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa_ea_1803BDBE8.c)
 *     ??1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ @ 0x1803BE298 (--1MakeAvailableOffline@CloudFilesTelemetry@@QEAA@XZ.c)
 *     ??4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803BE38C (--4MakeAvailableOffline@CloudFilesTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA?AW4CloudFilePinAction@SyncRootHelpers@Internal@Windows@@PEAUIShellItemArray@@@Z @ 0x1803BEAAC (-CalculatePinActionFromSelection@CAvailabilityVerbBase@@AEAA-AW4CloudFilePinAction@SyncRootHelpe.c)
 *     ?FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1803BFAE4 (-FillStorageProviderInfoForSelection@CAvailabilityVerbBase@@AEAAJPEAUIShellItemArray@@AEAW4STORA.c)
 *     ?GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU4@@Z @ 0x1803BFC98 (-GetIdentityItemForRootDesktop@SyncRootHelpers@Internal@Windows@@YAXPEAUIShellItemArray@@PEAPEAU.c)
 *     ?PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@@W4CloudFilePinAction@123@@Z @ 0x1803C0118 (-PerformCloudFilePinAction@SyncRootHelpers@Internal@Windows@@YAJPEAUHWND__@@PEAUIShellItemArray@.c)
 *     ?StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_NPEBG@Z @ 0x1803C0768 (-StartActivity@MakeAvailableOffline@CloudFilesTelemetry@@QEAAX_NPEBG@Z.c)
 *     ?Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z @ 0x1803C0898 (-Stop@MakeAvailableOffline@CloudFilesTelemetry@@QEAAXI@Z.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803C1320 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ @ 0x1803C14E0 (-_SelectionCount@CWRLExecuteCommandBase@@IEAAKXZ.c)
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
  CSyncRootCommandStateBase *v9; // rcx
  struct IShellItemArray **v10; // r8
  unsigned int v11; // eax
  RTL_SRWLOCK *v12; // rbx
  unsigned int v13; // esi
  int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v17[40]; // [rsp+160h] [rbp+60h] BYREF
  HWND v18; // [rsp+2A0h] [rbp+1A0h] BYREF
  struct IShellItemArray v19; // [rsp+2A8h] [rbp+1A8h] BYREF
  _DWORD v20[4]; // [rsp+2B0h] [rbp+1B0h] BYREF
  LPVOID v21[4]; // [rsp+2C0h] [rbp+1C0h] BYREF
  __int128 v22; // [rsp+2E0h] [rbp+1E0h] BYREF
  __int64 v23; // [rsp+2F0h] [rbp+1F0h]
  int v24; // [rsp+2F8h] [rbp+1F8h]
  __int64 v25; // [rsp+300h] [rbp+200h]
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v1 = (struct IShellItemArray *)*((_QWORD *)this + 15);
  v20[0] = 0;
  v3 = CAvailabilityVerbBase::FillStorageProviderInfoForSelection(
         (CAvailabilityVerbBase *)((char *)this - 16),
         v1,
         (enum STORAGE_PROVIDER_INFO_FLAGS *)v20);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 58);
    wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"MakeAvailableOffline");
    v6 = *((_BYTE *)this + 136);
    *(_QWORD *)v16 = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
    CloudFilesTelemetry::MakeAvailableOffline::StartActivity((CloudFilesTelemetry::MakeAvailableOffline *)v16, v6, v5);
    wil::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CloudFileProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v17,
      (__int64)v16,
      0);
    v17[0] = &CloudFilesTelemetry::MakeAvailableOffline::`vftable';
    CloudFilesTelemetry::MakeAvailableOffline::operator=((__int64)this + 152, (__int64)v17);
    CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v17);
    CloudFilesTelemetry::MakeAvailableOffline::~MakeAvailableOffline((CloudFilesTelemetry::MakeAvailableOffline *)v16);
    v7 = (_DWORD *)*((_QWORD *)this + 25);
    if ( *v7 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v21,
        (CAvailabilityVerbBase *)((char *)this + 152),
        (const struct wil::details::StoredCallContextInfo *)(v7 + 10));
    }
    else
    {
      memset_0(v21, 0, sizeof(v21));
      v23 = 0LL;
      v24 = 0;
      v25 = 0LL;
      v22 = 0LL;
    }
    if ( (int)CWRLExecuteCommandBase::_SelectionCount(this) > 0 )
    {
      Fire_ExplorerTelemetryFromSiteWithShellItemArray(
        *((_QWORD *)this + 5),
        40980 - (*((_BYTE *)this + 136) != 0),
        v8,
        *((struct IShellItemArray **)this + 15));
      if ( CSyncRootCommandStateBase::_IsItemUnderRedirectedSyncRoot(v9, *((struct IShellItemArray **)this + 15)) )
      {
        v4 = -2013081589;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x177,
          (__int64)"shell\\shell32\\syncrootverbs.cpp",
          (const char *)0x8802D00BLL);
      }
      else
      {
        IUnknown_GetParentWindow(*((struct IUnknown **)this + 5), &v18);
        v19.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
        Windows::Internal::SyncRootHelpers::GetIdentityItemForRootDesktop(
          *((Windows::Internal::SyncRootHelpers **)this + 15),
          &v19,
          v10);
        v11 = CAvailabilityVerbBase::CalculatePinActionFromSelection(
                (__int64)this - 16,
                (struct IShellItemArray *)v19.lpVtbl);
        v12 = (RTL_SRWLOCK *)*((_QWORD *)this + 18);
        v13 = v11;
        AcquireSRWLockExclusive(v12 + 4);
        v12[1].Ptr = 0LL;
        if ( v12 != (RTL_SRWLOCK *)-32LL )
          ReleaseSRWLockExclusive(v12 + 4);
        if ( v13
          && (v14 = Windows::Internal::SyncRootHelpers::PerformCloudFilePinAction(v18, v19.lpVtbl, v13),
              v4 = v14,
              v14 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x185,
            (__int64)"shell\\shell32\\syncrootverbs.cpp",
            (const char *)(unsigned int)v14);
        }
        else
        {
          CloudFilesTelemetry::MakeAvailableOffline::Stop((CAvailabilityVerbBase *)((char *)this + 152), v13);
          v4 = 0;
        }
        Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v19);
      }
    }
    else
    {
      CloudFilesTelemetry::MakeAvailableOffline::Stop((CAvailabilityVerbBase *)((char *)this + 152), 0);
      v4 = 0;
    }
    if ( v24 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
    wil::details::StoredCallContextInfo::ClearMessage(v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x169,
      (__int64)"shell\\shell32\\syncrootverbs.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
