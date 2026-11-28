/*
 * XREFs of ?CreateInstance@CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18005F7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012470 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005F374 (--0CLanguageCHTIMEBopomofoLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?QueryInterface@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6EE0 (-QueryInterface@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJAEBU_GUID.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int Interface; // ebp
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *v5; // rbx
  SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *v6; // rax
  volatile signed __int64 *v7; // rdi

  Interface = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting *)operator new(
                                                                          0xD8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CLanguageCHTIMEBopomofoLinkSetting::CLanguageCHTIMEBopomofoLinkSetting(v6);
    v7 = (volatile signed __int64 *)v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    Interface = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::QueryInterface(
                  v5,
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v7);
  }
  return Interface;
}
