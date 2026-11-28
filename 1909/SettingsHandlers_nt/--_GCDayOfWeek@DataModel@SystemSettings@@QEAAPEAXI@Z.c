/*
 * XREFs of ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18013400C
 * Callers:
 *     ??1?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180133E10 (--1-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@QEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180134820 (-DoGetValueAsyncWork@CFirstDayOfWeekSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180135A64 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V-$.c)
 *     ?s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z @ 0x180136010 (-s_EnumRegionsProc@CRegionCountrySetting@DataModel@SystemSettings@@KAHJ@Z.c)
 * Callees:
 *     <none>
 */

SystemSettings::DataModel::CDayOfWeek *__fastcall SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(
        SystemSettings::DataModel::CDayOfWeek *this)
{
  HSTRING v2; // rcx

  v2 = (HSTRING)*((_QWORD *)this + 1);
  if ( v2 )
    WindowsDeleteString(v2);
  operator delete(this);
  return this;
}
