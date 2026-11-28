/*
 * XREFs of ??1?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180133E10
 * Callers:
 *     _SystemSettings::DataModel::CFirstDayOfWeekSetting::DoGetValueAsyncWork_::_1_::dtor$1 @ 0x180134A5D (_SystemSettings--DataModel--CFirstDayOfWeekSetting--DoGetValueAsyncWork_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRegionCountrySetting::s_EnumRegionsProc_::_1_::dtor$1 @ 0x180136198 (_SystemSettings--DataModel--CRegionCountrySetting--s_EnumRegionsProc_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18013400C (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

SystemSettings::DataModel::CDayOfWeek *__fastcall CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>::~CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>(
        SystemSettings::DataModel::CDayOfWeek **a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CDayOfWeek *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SystemSettings::DataModel::CDayOfWeek *)SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(
                                                      result,
                                                      a2);
  return result;
}
