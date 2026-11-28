/*
 * XREFs of ?v_PrepareAppRects@CAppArrangementSingleTransitionTarget@@EEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180193870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?MatchRectPillarBoxState@@YAXPEBUtagRECT@@00PEAU1@1@Z @ 0x1801924CC (-MatchRectPillarBoxState@@YAXPEBUtagRECT@@00PEAU1@1@Z.c)
 *     ?v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801939C0 (-v_PrepareAppRects@CAppTransitionTargetBase@@MEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::v_PrepareAppRects(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem,
        ITemporaryAppVisual *pTempAppVisual,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAM)
{
  IAppLayoutOperationItem_vtbl *v7; // rax
  Geometry::CRect *prcWindowDest; // rdi
  bool (__fastcall *v_ShouldUseTempAppVisual)(CAppTransitionTargetBase *); // rax
  tagSIZE windowSize; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  Geometry::CRect rcOriginal; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+78h] [rbp+28h] BYREF

  CAppTransitionTargetBase::v_PrepareAppRects(this, pOpItem, pTempAppVisual, pIAM);
  v7 = pOpItem->__vftable;
  spAppView.ptr_ = 0LL;
  if ( !v7->GetPresentedOld(pOpItem) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
    if ( pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) >= 0 )
    {
      if ( IsIconic(this->_transitionInfo.hwndApp)
        && (int)DwmpQueryWindowThumbnailSourceSize(this->_transitionInfo.hwndApp, 0LL, &windowSize) >= 0 )
      {
        prcWindowDest = &this->_rcWindowOld;
        v11 = 0LL;
        rcOriginal.left = 0;
        rcOriginal.top = 0;
        *(tagSIZE *)&rcOriginal.right = windowSize;
        this->_rcWindowOld = rcOriginal;
      }
      else
      {
        prcWindowDest = &this->_rcWindowOld;
        GetWindowRect(this->_transitionInfo.hwndApp, &this->_rcWindowOld);
      }
      v_ShouldUseTempAppVisual = this->v_ShouldUseTempAppVisual;
      this->_rcLayoutOld = *prcWindowDest;
      if ( v_ShouldUseTempAppVisual(this) && pTempAppVisual )
      {
        rcOriginal = *prcWindowDest;
        MatchRectPillarBoxState(
          &rcOriginal,
          &this->_rcTempAppVisualLayout,
          &this->_rcTempAppVisualWindow,
          &this->_rcLayoutOld,
          prcWindowDest);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
