/*
 * XREFs of ?GetPrefetchImages@CImpressionData@@QEAAXPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1801AC338
 * Callers:
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ @ 0x180193BF4 (-_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CImpressionData::GetPrefetchImages(RTL_SRWLOCK *this, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  a2->Ptr = this[40].Ptr;
  a2[2].Ptr = this[42].Ptr;
  a2[1].Ptr = this[41].Ptr;
  a2[3].Ptr = this[43].Ptr;
  this[40].Ptr = 0LL;
  this[42].Ptr = 0LL;
  this[41].Ptr = 0LL;
  this[43].Ptr = 0LL;
  v5 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v5);
}
