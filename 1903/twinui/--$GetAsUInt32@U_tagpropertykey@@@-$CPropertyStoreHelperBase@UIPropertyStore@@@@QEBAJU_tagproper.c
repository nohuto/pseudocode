/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18006E588
 * Callers:
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18006B150 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ?OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCHER_FLAGS@@@Z @ 0x18006E130 (-OnAppAddedToSwitcher@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4APP_SWITCH.c)
 *     ?GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z @ 0x1801F0B50 (-GetImmersiveApplicationBackgroundColor@DialogManager@@UEAAJPEBGPEAK@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802BC46C (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z @ 0x180336F44 (-GetThemeColorsForShellItem@CPickerController@@IEAAJPEAUIShellItem@@PEAK1@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        unsigned int *value)
{
  IPropertyStore *pStore; // rcx
  HRESULT v5; // ebx
  unsigned __int16 vt; // ax
  _GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  unsigned int pid; // [rsp+30h] [rbp-38h]
  CPropVariant propvar; // [rsp+40h] [rbp-28h] BYREF

  fmtid = key->fmtid;
  *value = 0;
  pStore = this->_pStore;
  propvar.vt = 0;
  pid = key->pid;
  v5 = pStore->GetValue(pStore, (const _tagpropertykey *)&fmtid, &propvar);
  vt = propvar.vt;
  if ( v5 >= 0 )
  {
    if ( !propvar.vt )
      v5 = -2147023728;
    if ( v5 >= 0 )
    {
      *value = 0;
      if ( vt )
        v5 = PropVariantToUInt32(&propvar, value);
      else
        v5 = -2147023728;
    }
  }
  PropVariantClear(&propvar);
  return (unsigned int)v5;
}
