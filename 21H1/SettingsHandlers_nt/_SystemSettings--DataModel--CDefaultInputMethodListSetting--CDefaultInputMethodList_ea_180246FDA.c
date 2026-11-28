/*
 * XREFs of _SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor$0 @ 0x180246FDA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDefaultInputMethodListSetting::CDefaultInputMethodListSetting_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return SystemSettings::DataModel::CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CAsyncListSetting<SystemSettings::DataModel::CInputMethod,long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(*(_QWORD *)(a2 + 112) + 32LL);
}
