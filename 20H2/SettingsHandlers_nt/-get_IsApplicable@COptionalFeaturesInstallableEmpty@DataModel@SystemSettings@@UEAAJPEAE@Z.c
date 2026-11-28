/*
 * XREFs of ?get_IsApplicable@COptionalFeaturesInstallableEmpty@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180172AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18016D624 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesInstallableEmpty::get_IsApplicable(
        SystemSettings::DataModel::COptionalFeaturesInstallableEmpty *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // cl
  __int64 result; // rax

  v3 = *((_BYTE *)SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent() + 243);
  result = 0LL;
  *a2 = v3;
  return result;
}
