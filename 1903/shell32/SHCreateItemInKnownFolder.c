/*
 * XREFs of SHCreateItemInKnownFolder @ 0x1800558D0
 * Callers:
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800037C0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     GetPidlsFromTaskbarLayout @ 0x18009FE70 (GetPidlsFromTaskbarLayout.c)
 *     ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801176DC (-IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801BAE14 (-CreatePrinterItemFromName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180226230 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802E9FC0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     CreateStoreIcon @ 0x18037E0D0 (CreateStoreIcon.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803C3BF4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1803C3FB4 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E170 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044FA44 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804EF8CC (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18005A1C0 (SHBindToObject.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800DE890 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHCreateItemInKnownFolder(
        const KNOWNFOLDERID *const kfid,
        DWORD dwKFFlags,
        PCWSTR pszItem,
        const IID *const riid,
        void **ppv)
{
  _WORD *i; // r14
  LPITEMIDLIST v8; // rdi
  int v9; // ebx
  __int64 v10; // rcx
  _WORD *v11; // rsi
  IShellFolder *v12; // r15
  _WORD *v13; // rax
  unsigned __int16 v14; // ax
  void *v15; // rdi
  LPVOID pv; // [rsp+40h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-29h] BYREF
  void *v19; // [rsp+50h] [rbp-21h] BYREF
  __int64 v20; // [rsp+58h] [rbp-19h] BYREF
  IShellFolder *psf; // [rsp+60h] [rbp-11h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp-9h] BYREF

  i = 0LL;
  *ppv = 0LL;
  if ( !SHGetKnownFolderIDList(kfid, dwKFFlags, 0LL, &ppidl) )
  {
    v8 = ppidl;
    v20 = 0LL;
    v9 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &pv);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)pv + 32LL))(pv, v8);
      if ( v9 >= 0 )
        v9 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))pv)(
               pv,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               &v20);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    if ( v9 < 0 )
      goto LABEL_29;
    v10 = v20;
    if ( !pszItem )
    {
      v9 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v20)(v20, riid, ppv);
      goto LABEL_28;
    }
    *ppv = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v10 + 24LL))(
           v10,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &psf);
    if ( v9 < 0 )
    {
LABEL_28:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
LABEL_29:
      CoTaskMemFree(ppidl);
      return v9;
    }
    v9 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, _QWORD, PCWSTR, _QWORD, LPVOID *, _QWORD))psf->lpVtbl->ParseDisplayName)(
           psf,
           0LL,
           0LL,
           pszItem,
           0LL,
           &pv,
           0LL);
    if ( v9 < 0 )
    {
LABEL_27:
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
      goto LABEL_28;
    }
    v11 = pv;
    v9 = -2147024809;
    v12 = psf;
    v19 = 0LL;
    if ( !pv )
    {
LABEL_20:
      if ( v9 >= 0 )
      {
        v15 = v19;
        *ppv = 0LL;
        v9 = CShellItem_CreateInstance(0LL, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &pidl);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(LPCITEMIDLIST, _QWORD, void *, _WORD *))(*(_QWORD *)&pidl->mkid.cb + 24LL))(
                 pidl,
                 0LL,
                 v15,
                 i);
          if ( v9 >= 0 )
            v9 = (**(__int64 (__fastcall ***)(LPCITEMIDLIST, const IID *const, void **))&pidl->mkid.cb)(pidl, riid, ppv);
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        v11 = pv;
      }
      CoTaskMemFree(v11);
      goto LABEL_27;
    }
    if ( !psf || *(_WORD *)pv && (v13 = (char *)pv + *(unsigned __int16 *)pv) != 0LL && *v13 )
    {
      v9 = SHILCloneParent((const struct _ITEMIDLIST_RELATIVE *)pv, (struct _ITEMIDLIST_RELATIVE **)&pidl);
      if ( v9 < 0 )
      {
LABEL_19:
        v11 = pv;
        goto LABEL_20;
      }
      v9 = SHBindToObject(v12, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v19);
      CoTaskMemFree((LPVOID)pidl);
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))psf->lpVtbl->QueryInterface)(
             psf,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v19);
    }
    if ( v9 >= 0 )
    {
      v14 = *v11;
      for ( i = v11; *v11; v14 = *v11 )
      {
        i = v11;
        v11 = (_WORD *)((char *)v11 + v14);
      }
    }
    goto LABEL_19;
  }
  return -2147467259;
}
