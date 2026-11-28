/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18032F340
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(RTL_SRWLOCK *this)
{
  unsigned int v1; // ebx
  __int64 v3; // rdi
  _QWORD *Ptr; // rax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( this[9].Ptr )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v6, this + 10);
    Ptr = this[9].Ptr;
    if ( Ptr )
      v3 = (__int64)(Ptr[3] - Ptr[2]) >> 3;
    else
      v3 = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return (unsigned int)-2147467259;
  return v1;
}
