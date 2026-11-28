/*
 * XREFs of ?SetPrefetchImages@CImpressionData@@QEAAJPEBQEBG_K@Z @ 0x1801CADF4
 * Callers:
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z @ 0x1801ABD10 (-DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQEBG_K@Z @ 0x1801CAF9C (-_CopyPrefetchImageUrls@CImpressionData@@AEAAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBQ.c)
 */

__int64 __fastcall CImpressionData::SetPrefetchImages(
        CImpressionData *this,
        const wchar_t *const *rgpszImages,
        unsigned __int64 cImages)
{
  CImpressionData *v4; // rbx
  CImpressionData *v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionLock; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwImpressionLock, &this->_srwImpressionData.SRWLock_);
  LODWORD(v4) = CImpressionData::_CopyPrefetchImageUrls(v6, &v4->_sprgPrefetchImages, rgpszImages, cImages);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionLock);
  return (unsigned int)v4;
}
