/*
 * XREFs of ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x18004636C
 * Callers:
 *     _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x180044C70 (_std--shared_ptr_char_const__--_Resetp_char_const__wil--cloud_store--BufferDeleter__--_1_--catch.c)
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154F50 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801D9E5C (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     BindCtx_RegisterObjectParam @ 0x18020B334 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x18020B3A4 (BindCtx_SetMode.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x18020C69C (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18020FC14 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180212D28 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x180212E64 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180214500 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IQueryContinue>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
