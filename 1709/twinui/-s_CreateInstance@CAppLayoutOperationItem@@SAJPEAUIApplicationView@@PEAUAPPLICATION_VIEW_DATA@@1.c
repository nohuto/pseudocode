/*
 * XREFs of ?s_CreateInstance@CAppLayoutOperationItem@@SAJPEAUIApplicationView@@PEAUAPPLICATION_VIEW_DATA@@1PEBUtagRECT@@222HHW4APP_LAYOUT_ANIMATION_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804AAE38
 * Callers:
 *     ?_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804A5864 (-_AddAnimationOnlyOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANI.c)
 *     ?_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z @ 0x1804A59D4 (-_AddOperationItem@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@PEAUIAppLayoutItem@@1@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU3@AEAUCAppLayoutOperationItemConstructorRects@1@AEAHAEAHAEAW4APP_LAYOUT_ANIMATION_TYPE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppLayoutOperationItem@@@12@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@1AEAUCAppLayoutOperationItemConstructorRects@CAppLayoutOperationItem@@AEAH3AEAW4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x1804AA9B8 (--$Make@VCAppLayoutOperationItem@@AEAPEAUIApplicationView@@AEAPEAUAPPLICATION_VIEW_DATA@@AEAPEAU.c)
 */

__int64 __fastcall CAppLayoutOperationItem::s_CreateInstance(
        IApplicationView *pView,
        APPLICATION_VIEW_DATA *pViewDataOld,
        APPLICATION_VIEW_DATA *pViewDataNew,
        const tagRECT *prcLayoutOld,
        const tagRECT *prcWindowOld,
        const tagRECT *prcLayoutNew,
        const tagRECT *prcWindowNew,
        int fPresentedOld,
        int fPresentedNew,
        APP_LAYOUT_ANIMATION_TYPE animationType,
        const _GUID *ppv,
        void **spAppLayoutItem)
{
  void **v12; // rsi
  const tagRECT *v13; // rax
  void **v14; // rbx
  unsigned int v15; // edi
  CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects rects; // [rsp+40h] [rbp-20h] BYREF
  IApplicationView *v18; // [rsp+80h] [rbp+20h] BYREF
  APPLICATION_VIEW_DATA *v19; // [rsp+88h] [rbp+28h] BYREF
  APPLICATION_VIEW_DATA *v20; // [rsp+90h] [rbp+30h] BYREF

  v20 = pViewDataNew;
  v19 = pViewDataOld;
  v18 = pView;
  v12 = spAppLayoutItem;
  rects.prcWindowOld = prcWindowOld;
  rects.prcLayoutNew = prcLayoutNew;
  v13 = prcWindowNew;
  *spAppLayoutItem = 0LL;
  rects.prcWindowNew = v13;
  rects.prcLayoutOld = prcLayoutOld;
  Microsoft::WRL::Details::Make<CAppLayoutOperationItem,IApplicationView * &,APPLICATION_VIEW_DATA * &,APPLICATION_VIEW_DATA * &,CAppLayoutOperationItem::CAppLayoutOperationItemConstructorRects &,int &,int &,enum APP_LAYOUT_ANIMATION_TYPE &>(
    (Microsoft::WRL::ComPtr<CAppLayoutOperationItem> *)&spAppLayoutItem,
    &v18,
    &v19,
    &v20,
    &rects,
    &fPresentedOld,
    &fPresentedNew,
    &animationType);
  v14 = spAppLayoutItem;
  v15 = spAppLayoutItem == 0LL ? 0x8007000E : 0;
  if ( spAppLayoutItem )
    v15 = (*(__int64 (__fastcall **)(void **, GUID *, void **))*spAppLayoutItem)(
            spAppLayoutItem,
            &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e,
            v12);
  if ( v14 )
    (*((void (__fastcall **)(void **))*v14 + 2))(v14);
  return v15;
}
