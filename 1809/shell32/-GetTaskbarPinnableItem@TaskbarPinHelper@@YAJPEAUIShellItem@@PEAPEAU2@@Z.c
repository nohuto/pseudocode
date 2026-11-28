/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180022BC4
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180021AF0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804509C4 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180451010 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180004F24 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180022D44 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800B48F8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800B48F8.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x1803732CC (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        TaskbarPinHelper *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int v5; // eax
  int FailIf; // ebx
  struct IShellItem **v7; // r8
  int AsShellItem; // eax
  struct IShellItem **v10; // r8
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-29h]
  _DWORD v13[4]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h] BYREF
  int v15; // [rsp+50h] [rbp+7h]
  __int64 v16; // [rsp+60h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v16 = 0LL;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         (unsigned int)&v16,
         (_DWORD)this,
         0,
         (unsigned int)&`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
         3);
  FailIf = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)v5,
      v12);
    goto LABEL_7;
  }
  v15 = 14;
  v14 = PKEY_AppUserModel_HostEnvironment;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v16, &v14, v13) < 0
    || (unsigned int)(v13[0] - 1) > 1 )
  {
    pvar.vt = 0;
    v14 = PKEY_AppUserModel_BestShortcut;
    v15 = 10;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v16, (__int64)&v14, &pvar);
    if ( FailIf < 0 )
    {
LABEL_9:
      PropVariantClear(&pvar);
      goto LABEL_7;
    }
    AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                    (TaskbarPinHelper::Impl *)&pvar,
                    (struct wil::PropVariant *)a2,
                    v10);
    FailIf = AsShellItem;
    if ( AsShellItem >= 0 )
      goto LABEL_6;
    v11 = 85LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)AsShellItem,
      v12);
    goto LABEL_9;
  }
  pvar.vt = 0;
  v14 = PKEY_DelegateIDList;
  v15 = 32;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v16, (__int64)&v14, &pvar) >= 0 )
  {
    AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                    (TaskbarPinHelper::Impl *)&pvar,
                    (struct wil::PropVariant *)a2,
                    v7);
    FailIf = AsShellItem;
    if ( AsShellItem >= 0 )
      goto LABEL_6;
    v11 = 73LL;
    goto LABEL_16;
  }
  AsShellItem = (**(__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, struct IShellItem *))this)(
                  this,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  a2);
  FailIf = AsShellItem;
  if ( AsShellItem < 0 )
  {
    v11 = 78LL;
    goto LABEL_16;
  }
LABEL_6:
  PropVariantClear(&pvar);
  FailIf = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  return (unsigned int)FailIf;
}
