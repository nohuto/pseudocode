/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DBCC8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1803DBB88 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803B8E54 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803D5790 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x1803DA6D4 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803DCDF4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qddd @ 0x1803DD5FC (WPP_SF_qddd_ea_1803DD5FC.c)
 *     ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x180488E48 (-GetQuickLinkDisplayCountSetting@@YAKXZ.c)
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, DirectUI::Element *peMainList, unsigned int *pcShortcuts)
{
  IDataTransferBroker *ptr; // rcx
  unsigned int Logger; // edi
  int v8; // ebx
  const _GUID *v9; // r8
  unsigned int QuickLinkDisplayCountSetting; // ebp
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  unsigned int v15; // ebx
  SharingUI *v16; // rcx
  DirectUI::Element *i; // rsi
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  QUICK_LINK_INFO_PRIV quickLinkInfo; // [rsp+40h] [rbp-88h] BYREF
  unsigned int cShortcuts; // [rsp+D0h] [rbp+8h] BYREF
  DirectUI::Element *pQuickLinkTile; // [rsp+E0h] [rbp+18h] BYREF

  cShortcuts = 0;
  ptr = this->_spSharingPlatform.ptr_;
  *pcShortcuts = 0;
  Logger = 0;
  v8 = ptr->GetQuickLinkCount(ptr, &cShortcuts);
  if ( v8 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    if ( (unsigned int)WinSqmIsOptedIn(v11) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableMFUTracking) || !(unsigned int)UAIsTrackingEnabledInRegistry(v12) )
        v13 = 0LL;
      else
        v13 = QuickLinkDisplayCountSetting;
      WinSqmSetDWORD(0LL, 8940LL, v13);
    }
    v14 = StrToID(L"ilShortcuts");
    v15 = 0;
    for ( i = DirectUI::Element::FindDescendent(peMainList, v14); v15 < cShortcuts; ++v15 )
    {
      if ( Logger >= QuickLinkDisplayCountSetting )
        break;
      if ( this->_spSharingPlatform.ptr_->GetQuickLinkInfo(this->_spSharingPlatform.ptr_, v15, &quickLinkInfo) >= 0 )
      {
        if ( (int)QuickLinkTile::CreateAndInitialize(
                    i,
                    &quickLinkInfo,
                    &this->_itemDescriptor,
                    this->_spScheduler.ptr_,
                    &pQuickLinkTile) >= 0 )
        {
          if ( (int)DirectUI::Element::Add(i, pQuickLinkTile) < 0 )
            DirectUI::Element::Destroy(pQuickLinkTile, 1);
          else
            ++Logger;
        }
        FreeQuickLinkPrivInfo(&quickLinkInfo);
      }
    }
    v8 = SharingUI::_SyncAppSectionVisibility(v16, i, pcShortcuts);
    if ( v8 >= 0 && *pcShortcuts )
    {
      v18 = StrToID(L"eAppListSeparator");
      Descendent = DirectUI::Element::FindDescendent(peMainList, v18);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x12u, v9, this, v8, cShortcuts, Logger);
  }
  return (unsigned int)v8;
}
