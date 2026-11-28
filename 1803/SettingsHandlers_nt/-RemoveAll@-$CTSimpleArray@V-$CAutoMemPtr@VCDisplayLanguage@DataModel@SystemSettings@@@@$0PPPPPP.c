/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800453A4
 * Callers:
 *     ??1?$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180040170 (--1-$CAsyncListSetting@VCDisplayLanguage@DataModel@SystemSettings@@@DataModel@SystemSettings@@UE.c)
 *     ?HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043C50 (-HandleNotification@CLanguageDisplayLanguagesListSetting@DataModel@SystemSettings@@UEAAXAEAU_Lan.c)
 * Callees:
 *     ??1?$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ @ 0x180040218 (--1-$CAutoMemPtr@VCDisplayLanguage@DataModel@SystemSettings@@@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>::~CAutoMemPtr<SystemSettings::DataModel::CDisplayLanguage>((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
