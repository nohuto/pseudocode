/*
 * XREFs of ?IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ @ 0x18016C01C
 * Callers:
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     ?OnSingletonInit@CLanguageAvailableFeaturesProvider@@MEAAJXZ @ 0x1800529F0 (-OnSingletonInit@CLanguageAvailableFeaturesProvider@@MEAAJXZ.c)
 *     ?get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18016F510 (-get_IsApplicable@CSearchingForFeaturesHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

bool __fastcall CLanguageFeaturesOnDemandSingleton::IsSearchingForFeatures(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  bool v3; // zf
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 21;
  AcquireSRWLockShared(this + 21);
  v3 = LODWORD(this[22].Ptr) == 1;
  v5 = v1;
  LOBYTE(v1) = v3;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  return (char)v1;
}
