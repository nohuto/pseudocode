/*
 * XREFs of ?get_IsApplicable@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180170580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::get_IsApplicable(
        RTL_SRWLOCK *this,
        bool *a2)
{
  bool v2; // zf
  RTL_SRWLOCK *v5; // rbx
  unsigned int v6; // eax
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = !CLanguageSettings::s_fIsAdminAccount;
  *a2 = 0;
  if ( !v2 )
  {
    v5 = this + 27;
    AcquireSRWLockShared(this + 27);
    v6 = LODWORD(this[28].Ptr) - 5;
    v8 = v5;
    *a2 = v6 > 1;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  }
  return 0LL;
}
