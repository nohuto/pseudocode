/*
 * XREFs of ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE734
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@000GPEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUSHARING_ACTIVATION_INFO@@@Z @ 0x18038924C (-CreateSharingActivationInfo@@YAJPEBGW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001.c)
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180389654 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 *     WPP_SF_q @ 0x180396B18 (WPP_SF_q.c)
 *     ?_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z @ 0x1803B0B7C (-_SqmSetTargetInfo@SharingUI@@AEAAXPEAUEvent@DirectUI@@PEBGW4ShareSqmTargetType@@@Z.c)
 */

void __fastcall SharingUI::_ActivateShortcut(SharingUI *this, DirectUI::Event *pEvent)
{
  SHARING_ACTIVATION_INFO sharingActivationInfo; // [rsp+40h] [rbp-58h] BYREF

  pEvent->fHandled = 1;
  if ( (int)CreateSharingActivationInfo(
              (const wchar_t *)pEvent->peTarget[1]._pImpl,
              (__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001)LODWORD(pEvent->peTarget[1]._rootWindowForTheming),
              (const wchar_t *)pEvent->peTarget[2].__vftable,
              (const wchar_t *)pEvent->peTarget[2]._hgDisplayNode,
              (wchar_t *)pEvent->peTarget[2]._pBehaviorStore,
              pEvent->peTarget[2]._iIndex,
              (SHARABLE_ITEM_DESCRIPTOR *)&pEvent->peTarget[2]._pvmLocal,
              &sharingActivationInfo) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x13u, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, this);
    }
  }
  else
  {
    this->_spSharingPlatform.ptr_->InvokeTarget(this->_spSharingPlatform.ptr_, &sharingActivationInfo);
    SharingUI::_SqmSetTargetInfo(this, pEvent, sharingActivationInfo.pszAppId, ShareSqmTargetType_QuickLink);
    FreeSharingActivationInfo(&sharingActivationInfo);
  }
}
