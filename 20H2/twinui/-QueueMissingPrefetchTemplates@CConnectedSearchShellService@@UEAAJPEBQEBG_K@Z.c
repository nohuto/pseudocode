/*
 * XREFs of ?QueueMissingPrefetchTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z @ 0x180191FE0
 * Callers:
 *     ?DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z @ 0x18018BED0 (-DownloadMissingTemplates@CConnectedSearchShellService@@UEAAJPEBQEBG_KHPEBG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_CopyStringArray@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x180193A34 (-_CopyStringArray@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::QueueMissingPrefetchTemplates(
        RTL_SRWLOCK *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = this + 23;
  AcquireSRWLockExclusive(this + 23);
  v8 = v3;
  LODWORD(v3) = _CopyStringArray((struct CSimpleCaseInsensitiveOrdinalStringArray *)&this[32], a2, a3);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return (unsigned int)v3;
}
