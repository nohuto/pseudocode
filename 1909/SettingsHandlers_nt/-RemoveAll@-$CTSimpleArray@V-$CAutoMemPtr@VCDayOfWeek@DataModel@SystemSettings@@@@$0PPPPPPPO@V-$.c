/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDayOfWeek@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180135A64
 * Callers:
 *     ??1?$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180133C98 (--1-$CAsyncListSetting@VCDayOfWeek@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18013400C (--_GCDayOfWeek@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDayOfWeek>>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  SystemSettings::DataModel::CDayOfWeek *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
      {
        v4 = *(SystemSettings::DataModel::CDayOfWeek **)(*(_QWORD *)a1 + 8 * v3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v3) = 0LL;
        if ( v4 )
          SystemSettings::DataModel::CDayOfWeek::`scalar deleting destructor'(v4);
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
