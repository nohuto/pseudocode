/*
 * XREFs of ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802665C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BD48 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18009A740 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1801FA9A8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1802676B8 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x18026792C (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x1802679D8 (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180267DCC (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *v9; // rbx
  int v10; // eax
  int CountOnBackgroundThread; // eax
  __int64 v12; // rdx
  struct IItemCollection *v14; // [rsp+20h] [rbp-39h] BYREF
  struct IShellItem *v15; // [rsp+28h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-21h] BYREF
  LPVOID v18[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v19[24]; // [rsp+60h] [rbp+7h] BYREF
  int v20; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  FavoritesTelemetry::WatchCurrentThread(v18, "CCommonPlaceFolder::GetState");
  if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 13)) )
  {
    v7 = 0;
    goto LABEL_21;
  }
  if ( !a3 )
  {
    v7 = -2147483638;
    goto LABEL_21;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v15 = 0LL;
    v9 = ppvOut;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v9 + 40LL))(
            v9,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v15);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v10);
LABEL_19:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v15);
      goto LABEL_20;
    }
    if ( _AllowDropItem(v15) )
    {
      *a4 = 0;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks(v15, &v14);
      v7 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread < 0 )
      {
        v12 = 402LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)CountOnBackgroundThread);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        goto LABEL_19;
      }
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v14, 0LL, &v17);
      v7 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread < 0 )
      {
        v12 = 405LL;
        goto LABEL_14;
      }
      if ( v17 )
        *a4 |= 8u;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    }
    v7 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x189,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
LABEL_21:
  if ( v20 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v19);
  wil::details::StoredCallContextInfo::ClearMessage(v18);
  return v7;
}
