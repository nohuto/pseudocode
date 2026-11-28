/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180037670
 * Callers:
 *     ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180014780 (--1CTimeZoneLogicSingleton@@UEAA@XZ.c)
 *     ??1?$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180033F3C (--1-$CAsyncListSetting@VCInputMethod@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@X.c)
 *     ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x180107520 (-OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi
  void *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
      {
        v4 = *(void **)(*(_QWORD *)a1 + 8 * v3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v3) = 0LL;
        operator delete(v4);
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
