/*
 * XREFs of _lambda_716e7a47e0b90e01e74193386198bdde_::operator() @ 0x180265848
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___::Run @ 0x180266D70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_716e7a47e0b90e01e74193386198bdde___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180164904 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsEnabled@FavoritesTelemetry@@SA_NE_K@Z @ 0x180180B4C (-IsEnabled@FavoritesTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x180195C0C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1801FA9A8 (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z @ 0x180266F48 (-Shell_Favorites_RibbonVerb_@FavoritesTelemetry@@QEBAXPEAUIShellItem@@_NH@Z.c)
 *     ?_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z @ 0x180267704 (-_AddItem@CCommonPlaceFolder@@CAJPEAUIShellItem@@@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180267A30 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z @ 0x180267DCC (-_QueryLinks@CCommonPlaceFolder@@CAJPEAUIShellItem@@PEAPEAUIItemCollection@@@Z.c)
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
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+28h] [rbp-28h] BYREF
  struct IItemCollection *v16; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  v2 = AgileGitPtr::CopyLocal(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    CountOnBackgroundThread = CCommonPlaceFolder::_QueryLinks((struct IShellItem *)punk, &v16);
    v3 = CountOnBackgroundThread;
    if ( CountOnBackgroundThread >= 0 )
    {
      CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(v16, &v17, &v15);
      v3 = CountOnBackgroundThread;
      if ( CountOnBackgroundThread >= 0 )
      {
        if ( v15 )
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_DeleteQueryResults(v16, v15, v17);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
            v6 = punk;
            if ( FavoritesTelemetry::IsEnabled(v5) )
            {
              v8 = wil::details::static_lazy<FavoritesTelemetry>::get(
                     v7,
                     (void (__cdecl *)())lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
              v9 = v15;
              v10 = 0;
LABEL_13:
              FavoritesTelemetry::Shell_Favorites_RibbonVerb_((FavoritesTelemetry *)v8, v6, v10, v9);
              goto LABEL_14;
            }
            goto LABEL_14;
          }
        }
        else
        {
          CountOnBackgroundThread = CCommonPlaceFolder::_AddItem(punk);
          v3 = CountOnBackgroundThread;
          if ( CountOnBackgroundThread >= 0 )
          {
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
            goto LABEL_15;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D1,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)(unsigned int)CountOnBackgroundThread);
LABEL_15:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D1,
    (__int64)"shell\\shell32\\placesfldr.cpp",
    (const char *)(unsigned int)v2);
LABEL_16:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punk);
  return v3;
}
