/*
 * XREFs of ?OnSingletonInit@CLanguageFeaturesOnDemandSingleton@@MEAAJXZ @ 0x18016C4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800B2CA4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z3PEAUFeaturesOnDemandWNFSubscription@@@Z @ 0x180172E98 (-SubscribeToFeaturesOnDemandChanges@@YAJW4SerializationOption@@P6AJU_WNF_STATE_NAME@@KPEAU_WNF_T.c)
 */

__int64 __fastcall CLanguageFeaturesOnDemandSingleton::OnSingletonInit(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // zf
  signed int Error; // ebx
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = this + 21;
  AcquireSRWLockExclusive(this + 21);
  v5 = LODWORD(this[22].Ptr) == 1;
  v8 = v1;
  HIDWORD(this[22].Ptr) = 2;
  if ( v5
    || (unsigned int)SHQueueUserWorkItem(
                       CLanguageFeaturesOnDemandSingleton::InitializationThreadProc,
                       this,
                       0LL,
                       0LL,
                       0LL,
                       0LL,
                       16)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = 0;
    if ( !this[28].Ptr && !this[29].Ptr )
      Error = SubscribeToFeaturesOnDemandChanges(v4, v3, this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return (unsigned int)Error;
}
