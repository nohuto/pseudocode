/*
 * XREFs of ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x18020D78C
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801F4120 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::SetInitialPerfData(
        CImpressionData *this,
        const wchar_t *pszPerfTrackingData,
        unsigned __int64 ullRequestStart,
        unsigned __int64 ullRequestSent,
        unsigned __int64 ullResponseReceived,
        unsigned __int64 ullResponseParsed,
        unsigned __int64 ullContention,
        bool fExistingImageDownloads,
        bool fExistingTemplateDownloads,
        unsigned __int64 fIsColdStart)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwActiveImpressionLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwActiveImpressionLock, &this->_srwImpressionData.SRWLock_);
  this->_ullResponseReceived = ullResponseReceived;
  this->_ullResponseParsed = ullResponseParsed;
  this->_ullContentionComplete = ullContention;
  this->_fExistingImageDownloads = fExistingImageDownloads;
  this->_fExistingTemplateDownloads = fExistingTemplateDownloads;
  this->_fIsColdStart = fIsColdStart;
  this->_ullRequestStart = ullRequestStart;
  this->_ullRequestSent = ullRequestSent;
  LODWORD(ullRequestStart) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &this->_spszPerfTrackingData,
                               pszPerfTrackingData,
                               0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwActiveImpressionLock);
  return (unsigned int)ullRequestStart;
}
