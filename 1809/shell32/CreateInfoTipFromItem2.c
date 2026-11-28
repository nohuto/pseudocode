/*
 * XREFs of CreateInfoTipFromItem2 @ 0x18021A250
 * Callers:
 *     CreateInfoTipFromItem @ 0x18021A220 (CreateInfoTipFromItem.c)
 *     ?_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z @ 0x1802DE5FC (-_SetItemDetails@ConfirmationInterruptElement@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18034FB80 (-GetUIObjectOf@CTasksFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18037C5F8 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18037EB00 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180383AE0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180219490 (--0CInfoTip@@QEAA@PEBGPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x180219C30 (-Release@CInfoTip@@UEAAKXZ.c)
 */

__int64 __fastcall CreateInfoTipFromItem2(
        struct IShellFolder *a1,
        const ITEMIDLIST *a2,
        __int64 a3,
        char *a4,
        IID *riid,
        void **ppv)
{
  char *pcVal; // rbx
  unsigned int v9; // ebx
  CInfoTip *v10; // rax
  CInfoTip *v11; // rdi
  VARIANTARG pvarg; // [rsp+30h] [rbp-58h] BYREF

  *(_OWORD *)&pvarg.vt = 0uLL;
  pcVal = a4;
  *ppv = 0LL;
  pvarg.pRecInfo = 0LL;
  if ( (a4
     || a3
     && a1
     && ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, __int64, VARIANTARG *))a1->lpVtbl[1].EnumObjects)(
          a1,
          a2,
          a3,
          &pvarg) >= 0
     && pvarg.vt == 8
     && (pcVal = pvarg.pcVal) != 0LL)
    && ((unsigned __int64)pcVal < 0x10000 || *(_WORD *)pcVal) )
  {
    v10 = (CInfoTip *)operator new((DirectUI *)0x8E0, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
      v11 = CInfoTip::CInfoTip(v10, pcVal, a1, a2);
    else
      v11 = 0LL;
    v9 = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      v9 = QISearch(v11, &stru_18057F500, riid, ppv);
      CInfoTip::Release(v11);
    }
  }
  else
  {
    v9 = -2147024809;
  }
  VariantClear(&pvarg);
  return v9;
}
