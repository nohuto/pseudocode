/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180111170
 * Callers:
 *     ??1?$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18010F3BC (--1-$CAsyncListSetting@VCTimeDateFormat@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEA.c)
 * Callees:
 *     ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x18010F72C (--_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CTimeDateFormat>>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  SystemSettings::DataModel::CTimeDateFormat *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
      {
        v4 = *(SystemSettings::DataModel::CTimeDateFormat **)(*(_QWORD *)a1 + 8 * v3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v3) = 0LL;
        if ( v4 )
          SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(v4);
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
