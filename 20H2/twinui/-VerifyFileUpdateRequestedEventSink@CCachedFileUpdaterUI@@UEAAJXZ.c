/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1802FEF50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(RTL_SRWLOCK *this)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  _QWORD *Ptr; // rax
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( this[9].Ptr )
  {
    v4 = this + 10;
    AcquireSRWLockExclusive(this + 10);
    Ptr = this[9].Ptr;
    v7 = v4;
    if ( Ptr )
      v3 = (__int64)(Ptr[3] - Ptr[2]) >> 3;
    else
      v3 = 0LL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    return (unsigned int)-2147467259;
  return v1;
}
