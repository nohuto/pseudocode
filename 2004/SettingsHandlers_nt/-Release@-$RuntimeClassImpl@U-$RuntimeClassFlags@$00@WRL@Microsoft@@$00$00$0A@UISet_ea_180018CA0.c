/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180018CA0
 * Callers:
 *     ?CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180013740 (-CreateInstance@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@SAJPEBUSettingDBI.c)
 *     ??1?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180013FAC (--1-$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 *     ??$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@@12@XZ @ 0x180014848 (--$Make@VAccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsof.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x180015BD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x180015C00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180015C00.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180015C60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180015C60.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180015CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180015CC0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180015D50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISet_ea_180015D50.c)
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ @ 0x180018D50 (-Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EE320 (-CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 *     ?CreateInstance@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EE3F0 (-CreateInstance@CLanguageKORIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 *     ?CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EE4C0 (-CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBIte.c)
 *     ?CreateInstance@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EE590 (-CreateInstance@CLanguageCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 *     ?CreateInstance@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800EE660 (-CreateInstance@CLanguageCHTIMEQuickLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int64 *a1)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)a1 + 10);
  if ( v1 < 0 )
  {
    do
LABEL_8:
      v5 = *(_DWORD *)(2 * v1 + 0x10);
    while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
    v2 = v5 - 1;
LABEL_10:
    if ( !v2 )
    {
      if ( a1 )
        (*(void (__fastcall **)(volatile signed __int64 *, __int64))(*a1 + 160))(a1, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    while ( (_DWORD)v1 != 0x7FFFFFFF )
    {
      v2 = v1 - 1;
      v4 = _InterlockedCompareExchange64(a1 + 10, v1 - 1, v1);
      v3 = v1 == v4;
      v1 = v4;
      if ( v3 )
        goto LABEL_10;
      if ( v4 < 0 )
        goto LABEL_8;
    }
    return 2147483646;
  }
  return v2;
}
