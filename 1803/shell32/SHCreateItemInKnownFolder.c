/*
 * XREFs of SHCreateItemInKnownFolder @ 0x18003A750
 * Callers:
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EBE60 (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180174A70 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x1801D83D0 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802889C0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180311490 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     CreateStoreIcon @ 0x18031607C (CreateStoreIcon.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x18035EB14 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18035EED8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D044C (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x1803DF450 (GetPidlsFromTaskbarLayout.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DFFBC (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804799E0 (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x180039C10 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BD254 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  LPITEMIDLIST v7; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  _WORD *v10; // rdi
  _WORD *v11; // r14
  IShellFolder *v12; // rsi
  _WORD *v13; // rax
  void *v14; // rdi
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-29h] BYREF
  void *v18; // [rsp+50h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF

  *ppv = 0LL;
  if ( SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl) )
    return -2147467259;
  v7 = ppidl;
  v19 = 0LL;
  v8 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &pv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)pv + 32LL))(pv, v7);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))pv)(
             pv,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v19);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
  }
  if ( v8 >= 0 )
  {
    v9 = v19;
    if ( !pszItem )
    {
      v8 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v19)(v19, riid, ppv);
      goto LABEL_28;
    }
    *ppv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v9 + 24LL))(
           v9,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
    if ( v8 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      goto LABEL_29;
    }
    v8 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v8 < 0 )
    {
LABEL_27:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_28;
    }
    v10 = pv;
    v11 = 0LL;
    v12 = psf;
    v8 = -2147024809;
    v18 = 0LL;
    if ( !pv )
    {
LABEL_20:
      if ( v8 >= 0 )
      {
        v14 = v18;
        *ppv = 0LL;
        v8 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &pidl);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                 pidl,
                 0LL,
                 v14,
                 v11);
          if ( v8 >= 0 )
            v8 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(pidl, riid, ppv);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
        v10 = pv;
      }
      CoTaskMemFree(v10);
      goto LABEL_27;
    }
    if ( !psf || *(_WORD *)pv && (v13 = (char *)pv + *(unsigned __int16 *)pv) != 0LL && *v13 )
    {
      v8 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v8 < 0 )
      {
LABEL_19:
        v10 = pv;
        goto LABEL_20;
      }
      v8 = SHBindToObject(v12, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v18);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v18);
    }
    if ( v8 >= 0 )
    {
      v11 = v10;
      while ( *v10 )
      {
        v11 = v10;
        v10 = (_WORD *)((char *)v10 + (unsigned __int16)*v10);
      }
    }
    goto LABEL_19;
  }
LABEL_29:
  CoTaskMemFree(ppidl);
  return v8;
}
