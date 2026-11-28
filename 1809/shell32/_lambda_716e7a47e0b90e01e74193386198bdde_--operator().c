/*
 * XREFs of _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x1802BD828
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::Run @ 0x1802BEEE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A830C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C5504 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801DABA8 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802429DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1802BF0B0 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802BF898 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802BFC00 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1802BFFB0 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall lambda_716e7a47e0b90e01e74193386198bdde_::operator()(AgileGitPtr *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  __int64 v7; // rcx
  __int64 *v8; // rax
  unsigned int v9; // r9d
  bool v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct IItemCollection *v13; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-28h] BYREF
  struct IItemCollection *v17; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      465LL,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_17;
  }
  v17 = 0LL;
  CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v17);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_10;
  CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v17, &v18, &v16);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_10;
  if ( v16 )
  {
    CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v17, v16, v18);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      v6 = punk;
      if ( FavoritesTelemetry::IsEnabled(v5) )
      {
        v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
               v7,
               (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        v9 = v16;
        v10 = 0;
LABEL_13:
        FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
        goto LABEL_14;
      }
      goto LABEL_14;
    }
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      465LL,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    goto LABEL_15;
  }
  CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
  v3 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_10;
  v6 = punk;
  if ( FavoritesTelemetry::IsEnabled(v11) )
  {
    v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
           v12,
           (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    v9 = 0;
    v10 = 1;
    goto LABEL_13;
  }
LABEL_14:
  v3 = 0;
LABEL_15:
  v13 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return v3;
}
