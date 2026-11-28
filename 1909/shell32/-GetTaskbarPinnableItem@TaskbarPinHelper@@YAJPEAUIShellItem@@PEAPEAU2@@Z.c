/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18001DDB8
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x18001C694 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001D5F0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18001F370 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     GetPidlsFromTaskbarLayout @ 0x18002B5B4 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18001DF50 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18001E278 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18003CE18 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180091B18 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        TaskbarPinHelper *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int FailIf; // ebx
  struct IShellItem **v6; // r8
  int AsShellItem; // eax
  struct IShellItem **v9; // r8
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-29h]
  _DWORD v12[4]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v13; // [rsp+40h] [rbp-9h] BYREF
  int v14; // [rsp+50h] [rbp+7h]
  __int64 v15; // [rsp+60h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v15 = 0LL;
  FailIf = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             (unsigned int)&v15,
             (_DWORD)this,
             0,
             (unsigned int)&`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
             3);
  if ( FailIf >= 0 )
  {
    v14 = 14;
    v13 = PKEY_AppUserModel_HostEnvironment;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v15, &v13, v12) < 0
      || (unsigned int)(v12[0] - 1) > 1 )
    {
      pvar.vt = 0;
      v13 = PKEY_AppUserModel_BestShortcut;
      v14 = 10;
      FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v15, &v13, &pvar);
      if ( FailIf < 0 )
      {
LABEL_9:
        PropVariantClear(&pvar);
        goto LABEL_7;
      }
      AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                      (TaskbarPinHelper::Impl *)&pvar,
                      (struct wil::PropVariant *)a2,
                      v9);
      FailIf = AsShellItem;
      if ( AsShellItem >= 0 )
        goto LABEL_6;
      v10 = 86LL;
    }
    else
    {
      pvar.vt = 0;
      v13 = PKEY_DelegateIDList;
      v14 = 32;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v15, &v13, &pvar) >= 0 )
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                        (TaskbarPinHelper::Impl *)&pvar,
                        (struct wil::PropVariant *)a2,
                        v6);
        FailIf = AsShellItem;
        if ( AsShellItem >= 0 )
          goto LABEL_6;
        v10 = 74LL;
      }
      else
      {
        AsShellItem = (**(__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, struct IShellItem *))this)(
                        this,
                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                        a2);
        FailIf = AsShellItem;
        if ( AsShellItem >= 0 )
        {
LABEL_6:
          PropVariantClear(&pvar);
          FailIf = 0;
          goto LABEL_7;
        }
        v10 = 79LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)AsShellItem,
      v11);
    goto LABEL_9;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)FailIf;
}
