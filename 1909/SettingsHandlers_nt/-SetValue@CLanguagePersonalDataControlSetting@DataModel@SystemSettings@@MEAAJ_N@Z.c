/*
 * XREFs of ?SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1801419A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@PEBG1_N@Z @ 0x180141AD0 (-_WriteRegistry@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@AEAAJQEAUHKEY__@@P.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::SetValue(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  return SystemSettings::DataModel::CLanguagePersonalDataControlSetting::_WriteRegistry(this, a2, a3, a4, (bool)a2);
}
