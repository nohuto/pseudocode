/*
 * XREFs of ?GetProperty@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E550
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009BD40 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

int __fastcall SystemSettings::DataModel::CNarratorBeforeLoginSetting::GetProperty(
        SystemSettings::DataModel::CNarratorBeforeLoginSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  unsigned __int8 v7; // cl
  const unsigned __int16 *v9; // r8

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4500, (const unsigned __int16 *)a3) )
  {
    v7 = *((_BYTE *)this + 216);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E44D8, v6) )
  {
    v7 = *((_BYTE *)this + 217);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E24C0, v9) )
  {
    v7 = *((_BYTE *)this + 218);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v7, a3);
  }
  return SystemSettings::DataModel::CActionSetting::GetProperty(this, (HSTRING)a2, a3);
}
