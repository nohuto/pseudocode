/*
 * XREFs of ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802BE6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x18002C414 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802429DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1802BF858 (-WatchCurrentThread@FavoritesTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?_AllowDropItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BFAE8 (-_AllowDropItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ @ 0x1802BFB9C (-_CanAddFavoriteInBrowser@CCommonPlaceFolder@@AEAA_NXZ.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1802BFFB0 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall CCommonPlaceFolder::GetState(IUnknown **this, struct IShellItemArray *a2, int a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  HRESULT v8; // eax
  void *v9; // rbx
  int v10; // eax
  struct IShellItem *v11; // rcx
  int CountOnBackgroundThread; // eax
  __int64 v13; // rdx
  struct IItemCollection *v14; // rcx
  struct IItemCollection *v15; // rcx
  struct IItemCollection *v17; // [rsp+20h] [rbp-39h] BYREF
  struct IShellItem *v18; // [rsp+28h] [rbp-31h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-21h] BYREF
  LPVOID v21[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v22[24]; // [rsp+60h] [rbp+7h] BYREF
  int v23; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a4 = 5;
  FavoritesTelemetry::WatchCurrentThread(v21, "CCommonPlaceFolder::GetState");
  if ( !CCommonPlaceFolder::_CanAddFavoriteInBrowser((CCommonPlaceFolder *)(this - 13)) )
  {
    v7 = 0;
    goto LABEL_23;
  }
  if ( !a3 )
  {
    v7 = -2147483638;
    goto LABEL_23;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  v8 = IUnknown_QueryService(this[2], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = ppvOut;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v10 = (*(__int64 (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)v9 + 40LL))(
            v9,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v18);
    v7 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        395LL,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v10);
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
      goto LABEL_22;
    }
    if ( _AllowDropItem(v18) )
    {
      v11 = v18;
      *a4 = 0;
      v17 = 0LL;
      CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks(v11, &v17);
      v7 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread < 0 )
      {
        v13 = 402LL;
        goto LABEL_14;
      }
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v17, 0LL, &v20);
      v7 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread < 0 )
      {
        v13 = 405LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\placesfldr.cpp",
          (const char *)(unsigned int)CountOnBackgroundThread);
        v14 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_21;
      }
      if ( v20 )
        *a4 |= 8u;
      v15 = v17;
      if ( v17 )
      {
        v17 = 0LL;
        (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v7 = 0;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    393LL,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v8);
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
LABEL_23:
  if ( v23 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v22);
  wil::details::StoredCallContextInfo::ClearMessage(v21);
  return v7;
}
