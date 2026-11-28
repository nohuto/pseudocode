/*
 * XREFs of ?Invoke@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180266980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005AFA0 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1801657F0 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18018757C (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___ @ 0x18026553C (Windows--Internal--ComTaskPool--QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x180265820 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ @ 0x180267128 (-StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ.c)
 */

__int64 __fastcall CCommonPlaceFolder::Invoke(
        CCommonPlaceFolder *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct IUnknown *v19; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v21[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v21,
    (__int64)"Shell_Favorites_RibbonActivity");
  v21[0] = &FavoritesTelemetry::Shell_Favorites_RibbonActivity::`vftable';
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::StartActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  if ( a2 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, _DWORD *))a2->lpVtbl->GetCount)(a2, v20);
    v4 = v7;
    if ( v7 < 0 )
    {
      v6 = (unsigned int)v7;
      v5 = 425LL;
      goto LABEL_5;
    }
    if ( v20[0] != 1 )
    {
      v4 = 0;
      goto LABEL_23;
    }
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
    v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))a2->lpVtbl->GetItemAt)(
           a2,
           0LL,
           &v19);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AF,
        (__int64)"shell\\shell32\\placesfldr.cpp",
        (const char *)(unsigned int)v8);
LABEL_22:
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
      goto LABEL_23;
    }
    *(_QWORD *)v18 = 0LL;
    v10 = AgileGitPtr::Initialize((IAgileReference **)v18, v9, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v19);
    v14 = *(_QWORD *)v18;
    v4 = v10;
    if ( v10 >= 0 )
    {
      if ( *(_QWORD *)v18 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 8LL))(*(_QWORD *)v18);
      v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_716e7a47e0b90e01e74193386198bdde___(
             v12,
             v11,
             v13,
             (__int64 *)v18);
      if ( *(_QWORD *)v18 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18);
      if ( v4 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v21,
          0);
        v4 = 0;
LABEL_20:
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        goto LABEL_22;
      }
      v15 = (unsigned int)v4;
      v16 = 465LL;
    }
    else
    {
      v15 = (unsigned int)v10;
      v16 = 436LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\placesfldr.cpp",
      (const char *)v15);
    goto LABEL_20;
  }
  v4 = -2147418113;
  v5 = 422LL;
  v6 = 2147549183LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v5, (__int64)"shell\\shell32\\placesfldr.cpp", (const char *)v6);
LABEL_23:
  FavoritesTelemetry::Shell_Favorites_RibbonActivity::~Shell_Favorites_RibbonActivity((FavoritesTelemetry::Shell_Favorites_RibbonActivity *)v21);
  return (unsigned int)v4;
}
