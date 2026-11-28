/*
 * XREFs of ??$GetRelatedItem@UIDelegateItem@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180342308
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x180347778 (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRelatedItem<IDelegateItem>(
        IShellItem *psiIn,
        IDelegateItem *ppv,
        bool a3,
        IShellItem *pbc,
        void **fAllowFallback)
{
  void **v5; // rsi
  int v7; // ebx
  IDelegateItem *pri; // [rsp+48h] [rbp+10h] BYREF
  IShellItem *psiTranslated; // [rsp+58h] [rbp+20h] BYREF

  psiTranslated = pbc;
  pri = ppv;
  v5 = fAllowFallback;
  *fAllowFallback = 0LL;
  if ( psiIn->BindToHandler(psiIn, 0LL, &BHID_SFObject, &GUID_3c5a1c94_c951_4cb7_bb6d_3b93f30cce93, (void **)&pri) < 0 )
    return (unsigned int)psiIn->QueryInterface(psiIn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
  v7 = pri->GetItem(pri, &psiTranslated);
  if ( v7 >= 0 )
  {
    v7 = psiTranslated->QueryInterface(psiTranslated, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
    psiTranslated->Release(psiTranslated);
  }
  pri->Release(pri);
  if ( v7 < 0 )
    return (unsigned int)psiIn->QueryInterface(psiIn, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
  return (unsigned int)v7;
}
