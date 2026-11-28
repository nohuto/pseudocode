/*
 * XREFs of ?AddRef@VoicePackageSetting@Speech@SystemSettings@@WBA@EAAKXZ @ 0x1800A2C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::AddRef(__int64 a1)
{
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::AddRef(a1 - 16);
}
