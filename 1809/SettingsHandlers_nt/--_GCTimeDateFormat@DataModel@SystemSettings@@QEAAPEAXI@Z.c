/*
 * XREFs of ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18010F72C
 * Callers:
 *     ??1?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@QEAA@XZ @ 0x18010F49C (--1-$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180111170 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPP.c)
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x180111850 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x180111A00 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CTimeDateFormat *__fastcall SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(
        SystemSettings::DataModel::CTimeDateFormat *this)
{
  HSTRING v2; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 1);
  if ( v2 )
    WindowsDeleteString(v2);
  if ( *(_QWORD *)this )
    WindowsDeleteString(*(HSTRING *)this);
  operator delete(this);
  return this;
}
