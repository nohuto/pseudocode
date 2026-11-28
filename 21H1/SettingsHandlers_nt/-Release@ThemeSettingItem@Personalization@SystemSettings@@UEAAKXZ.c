/*
 * XREFs of ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ @ 0x180018D50
 * Callers:
 *     ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ @ 0x1800181C0 (-Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ @ 0x1800184C0 (-Release@SystemIconListItem@NotificationsDataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180018560 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x1800187C0 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x180018D60 (-Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(this);
}
