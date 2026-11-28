/*
 * XREFs of _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x1802C313C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::Run @ 0x1802C4880 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x1801C7F04 (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x1801DDD38 (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802485CC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x1802C4A50 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x1802C5328 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1802C5690 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x1802C5A40 (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
 */

__int64 __fastcall lambda_716e7a47e0b90e01e74193386198bdde_::operator()(__int64 *a1)
{
  __int64 v2; // r9
  IUnknown *v3; // rcx
  int v4; // eax
  int v5; // ebx
  int CountOnBackgroundThread; // eax
  __int64 v7; // rcx
  IUnknown *v8; // rbx
  __int64 v9; // rcx
  __int64 *v10; // rax
  unsigned int v11; // r9d
  bool v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct IItemCollection *v15; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+28h] [rbp-28h] BYREF
  struct IItemCollection *v19; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  v2 = *a1;
  v3 = 0LL;
  punk = 0LL;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v2 + 24LL))(
           v2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    v3 = punk;
    v5 = v4;
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v19 = 0LL;
  CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)v3, &v19);
  v5 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v19, &v20, &v18);
  v5 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  if ( v18 )
  {
    CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v19, v18, v20);
    v5 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      v8 = punk;
      if ( FavoritesTelemetry::IsEnabled(v7) )
      {
        v10 = wil::details::static_lazy<FavoritesTelemetry>::get(
                v9,
                (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
        v11 = v18;
        v12 = 0;
LABEL_16:
        FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v10, v8, v12, v11);
        goto LABEL_17;
      }
      goto LABEL_17;
    }
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
    goto LABEL_18;
  }
  CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
  v5 = CountOnBackgroundThread;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_13;
  v8 = punk;
  if ( FavoritesTelemetry::IsEnabled(v13) )
  {
    v10 = wil::details::static_lazy<FavoritesTelemetry>::get(
            v14,
            (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
    v11 = 0;
    v12 = 1;
    goto LABEL_16;
  }
LABEL_17:
  v5 = 0;
LABEL_18:
  v15 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(struct IItemCollection *))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_20:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&punk);
  return (unsigned int)v5;
}
