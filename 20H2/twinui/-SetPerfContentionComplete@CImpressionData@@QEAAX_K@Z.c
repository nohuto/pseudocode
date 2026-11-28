/*
 * XREFs of ?SetPerfContentionComplete@CImpressionData@@QEAAX_K@Z @ 0x1801AC964
 * Callers:
 *     ?LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18018F5C0 (-LogPerfPrefetchImagesComplete@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x180191610 (-LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::SetPerfContentionComplete(RTL_SRWLOCK *this, void *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v5 = v2;
  this[19].Ptr = a2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
