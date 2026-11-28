/*
 * XREFs of ?UpdateTemplatePerfDataOnRequestComplete@CImpressionData@@QEAAX_K0@Z @ 0x1801CAF30
 * Callers:
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z @ 0x1801AF9B0 (-LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

void __fastcall CImpressionData::UpdateTemplatePerfDataOnRequestComplete(
        CImpressionData *this,
        unsigned __int64 ullStart,
        unsigned __int64 ullStop)
{
  __int64 v6; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwImpressionDataLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwImpressionDataLock, &this->_srwImpressionData.SRWLock_);
  if ( this->_ullLastTemplateRequestComplete <= ullStart )
  {
    v6 = ullStop - ullStart;
LABEL_5:
    this->_ullAggregateTemplateDownloadTime += v6;
    this->_ullLastTemplateRequestComplete = ullStop;
    goto LABEL_6;
  }
  if ( this->_ullLastTemplateRequestComplete < ullStop )
  {
    v6 = ullStop - this->_ullLastTemplateRequestComplete;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwImpressionDataLock);
}
