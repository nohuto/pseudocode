/*
 * XREFs of ?get_Type@CSettingBase@DataModel@SystemSettings@@UEAAJPEAW4SettingType@23@@Z @ 0x180015F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_Type(
        SystemSettings::DataModel::CSettingBase *this,
        enum SystemSettings::DataModel::SettingType *a2)
{
  *(_DWORD *)a2 = **((_DWORD **)this + 11);
  return 0LL;
}
