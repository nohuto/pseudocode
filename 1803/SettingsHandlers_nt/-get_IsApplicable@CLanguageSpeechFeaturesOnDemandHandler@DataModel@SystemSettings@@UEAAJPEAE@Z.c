/*
 * XREFs of ?get_IsApplicable@CLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801705F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageSpeechFeaturesOnDemandHandler::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  RTL_SRWLOCK *v2; // rbx
  bool v5; // zf
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 27;
  AcquireSRWLockShared(this + 27);
  v5 = LODWORD(this[28].Ptr) == 6;
  v7 = v2;
  *a2 = !v5;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return 0LL;
}
