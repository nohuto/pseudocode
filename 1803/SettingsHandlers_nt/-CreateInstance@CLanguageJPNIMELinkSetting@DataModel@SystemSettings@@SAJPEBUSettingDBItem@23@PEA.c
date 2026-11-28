/*
 * XREFs of ?CreateInstance@CLanguageJPNIMELinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800413C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800067C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 *     ??$Make@VCLanguageJPNIMELinkSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageJPNIMELinkSetting@DataModel@SystemSettings@@@12@XZ @ 0x18003F04C (--$Make@VCLanguageJPNIMELinkSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     ?QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801475F0 (-QueryInterface@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAP.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageJPNIMELinkSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  int Interface; // eax
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageJPNIMELinkSetting,>(&v9);
  v5 = v9;
  if ( v9 )
  {
    if ( a1 )
    {
      *(_QWORD *)(v9 + 120) = *((_QWORD *)a1 + 5);
      v5 = v9;
    }
    *(_QWORD *)(v5 + 128) = a1;
    Interface = SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
                  (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(v9 + 32),
                  &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                  (void **)a2);
    v7 = v9;
    v4 = Interface;
    if ( v9 )
    {
      v9 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v7 + 32);
    }
  }
  return v4;
}
