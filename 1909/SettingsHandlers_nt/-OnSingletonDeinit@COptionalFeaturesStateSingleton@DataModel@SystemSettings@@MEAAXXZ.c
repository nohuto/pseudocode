/*
 * XREFs of ?OnSingletonDeinit@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1801A9930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+38h] [rbp+10h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_OptionalFeaturesDataLock);
  v1 = &SystemSettings::DataModel::g_OptionalFeaturesDataLock;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v1);
}
