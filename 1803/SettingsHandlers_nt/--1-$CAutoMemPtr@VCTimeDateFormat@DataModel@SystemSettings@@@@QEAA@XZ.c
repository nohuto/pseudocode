/*
 * XREFs of ??1?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180100690
 * Callers:
 *     _SystemSettings::DataModel::CDateFormatSetting::s_FillDatesProc_::_1_::dtor$1 @ 0x180102936 (_SystemSettings--DataModel--CDateFormatSetting--s_FillDatesProc_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CTimeFormatSetting::s_FillTimesProc_::_1_::dtor$1 @ 0x180102AE6 (_SystemSettings--DataModel--CTimeFormatSetting--s_FillTimesProc_--_1_--dtor$1.c)
 * Callees:
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1801008BC (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

SystemSettings::DataModel::CTimeDateFormat *__fastcall CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>::~CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>(
        SystemSettings::DataModel::CTimeDateFormat **a1,
        unsigned int a2)
{
  SystemSettings::DataModel::CTimeDateFormat *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (SystemSettings::DataModel::CTimeDateFormat *)SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(
                                                           result,
                                                           a2);
  return result;
}
