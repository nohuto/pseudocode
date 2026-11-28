/*
 * XREFs of ?GetPerfDataAndMarkLogged@CImpressionData@@QEAAJ_N0AEAUSRV_PERF_TIMESTAMPS@@PEA_N22PEAPEAG@Z @ 0x1801CA6B4
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801B3D30 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 */

__int64 __fastcall CImpressionData::GetPerfDataAndMarkLogged(
        CImpressionData *this,
        bool fAbandoned,
        bool fStillDownloadingTemplates,
        SRV_PERF_TIMESTAMPS *timestamps,
        bool *pfIsColdStart,
        bool *pfExistingImageDownloads,
        bool *pfExistingTemplateDownloads,
        wchar_t **ppszPerfTrackingData)
{
  bool *v8; // r14
  bool *v10; // r15
  bool *v11; // r12
  wchar_t **v13; // r13
  unsigned __int64 ullRequestStart; // rcx
  unsigned __int64 ullRequestSent; // rax
  bool v18; // cf
  unsigned __int64 ullResponseReceived; // rax
  unsigned __int64 ullResponseParsed; // rdx
  unsigned __int64 ullTemplateDownloadComplete; // rax
  unsigned __int64 ullLocalReadyToRender; // rax
  unsigned __int64 ullWebReadyToRender; // rdx
  unsigned __int64 ullWebRenderStart; // rax
  unsigned __int64 ullRenderComplete; // rax
  unsigned __int64 ullImagesComplete; // r8
  unsigned __int64 ullPrefetchImagesComplete; // rax
  bool fExistingImageDownloads; // dl
  unsigned __int64 ullContentionComplete; // rax
  bool fExistingTemplateDownloads; // al
  int v31; // edi

  v8 = pfIsColdStart;
  v10 = pfExistingImageDownloads;
  v11 = pfExistingTemplateDownloads;
  v13 = ppszPerfTrackingData;
  *pfIsColdStart = 0;
  *v10 = 0;
  *v11 = 0;
  *v13 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&pfIsColdStart,
    &this->_srwImpressionData.SRWLock_);
  ullRequestStart = this->_ullRequestStart;
  timestamps->ullRequestStart = ullRequestStart;
  if ( !fAbandoned || (ullRequestSent = ullRequestStart, this->_ullRequestSent >= ullRequestStart) )
    ullRequestSent = this->_ullRequestSent;
  timestamps->ullRequestSent = ullRequestSent;
  if ( !fAbandoned || (v18 = this->_ullResponseReceived < ullRequestSent, ullResponseReceived = ullRequestStart, !v18) )
    ullResponseReceived = this->_ullResponseReceived;
  timestamps->ullResponseReceived = ullResponseReceived;
  if ( !fAbandoned || (ullResponseParsed = ullRequestStart, this->_ullResponseParsed >= ullResponseReceived) )
    ullResponseParsed = this->_ullResponseParsed;
  ullTemplateDownloadComplete = this->_ullTemplateDownloadComplete;
  timestamps->ullResponseParsed = ullResponseParsed;
  if ( ullTemplateDownloadComplete <= ullResponseParsed )
    ullTemplateDownloadComplete = ullResponseParsed;
  timestamps->ullTemplateDownloadComplete = ullTemplateDownloadComplete;
  ullLocalReadyToRender = this->_ullLocalReadyToRender;
  if ( ullLocalReadyToRender <= ullRequestStart )
    ullLocalReadyToRender = ullRequestStart;
  timestamps->ullLocalReadyToRender = ullLocalReadyToRender;
  if ( !fAbandoned
    || (v18 = this->_ullWebReadyToRender < ullResponseParsed, ullWebReadyToRender = ullRequestStart, !v18) )
  {
    ullWebReadyToRender = this->_ullWebReadyToRender;
  }
  ullWebRenderStart = this->_ullWebRenderStart;
  timestamps->ullWebReadyToRender = ullWebReadyToRender;
  if ( ullWebRenderStart <= ullWebReadyToRender )
    ullWebRenderStart = ullWebReadyToRender;
  timestamps->ullWebRenderStart = ullWebRenderStart;
  ullRenderComplete = this->_ullRenderComplete;
  if ( fAbandoned && ullRenderComplete < ullRequestStart )
    ullRenderComplete = ullRequestStart;
  ullImagesComplete = this->_ullImagesComplete;
  timestamps->ullRenderComplete = ullRenderComplete;
  if ( ullImagesComplete <= ullRenderComplete )
    ullImagesComplete = ullRenderComplete;
  ullPrefetchImagesComplete = this->_ullPrefetchImagesComplete;
  timestamps->ullPageLoadComplete = ullImagesComplete;
  if ( ullPrefetchImagesComplete < ullWebReadyToRender )
  {
    if ( fAbandoned || (ullPrefetchImagesComplete = ullImagesComplete, !this->_fPrefetchImagesPending) )
      ullPrefetchImagesComplete = ullRequestStart;
  }
  fExistingImageDownloads = this->_fExistingImageDownloads;
  timestamps->ullPrefetchImagesComplete = ullPrefetchImagesComplete;
  timestamps->ullContentionComplete = ullRequestStart;
  if ( fExistingImageDownloads || this->_fExistingTemplateDownloads )
  {
    if ( fStillDownloadingTemplates )
    {
      timestamps->ullContentionComplete = ullImagesComplete;
    }
    else
    {
      ullContentionComplete = this->_ullContentionComplete;
      if ( ullContentionComplete <= ullRequestStart )
        ullContentionComplete = ullRequestStart;
      timestamps->ullContentionComplete = ullContentionComplete;
    }
  }
  timestamps->ullTemplateDownloadTime = this->_ullAggregateTemplateDownloadTime;
  *v8 = this->_fIsColdStart;
  fExistingTemplateDownloads = this->_fExistingTemplateDownloads;
  *v10 = fExistingImageDownloads;
  *v11 = fExistingTemplateDownloads;
  v31 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
          &this->_spszPerfTrackingData,
          v13);
  if ( v31 >= 0 )
    this->_fPerfPingLogged = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&pfIsColdStart);
  return (unsigned int)v31;
}
