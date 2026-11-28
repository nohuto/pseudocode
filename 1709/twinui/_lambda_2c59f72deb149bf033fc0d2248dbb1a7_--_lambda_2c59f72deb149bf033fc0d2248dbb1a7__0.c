/*
 * XREFs of _lambda_2c59f72deb149bf033fc0d2248dbb1a7_::_lambda_2c59f72deb149bf033fc0d2248dbb1a7__0 @ 0x1801ECAB8
 * Callers:
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801F85CC (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall lambda_2c59f72deb149bf033fc0d2248dbb1a7_::_lambda_2c59f72deb149bf033fc0d2248dbb1a7__0(
        const Microsoft::WRL::ComPtr<CConnectedSearchShellService> *<spThis>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableImpressionGuid>,
        const Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *<spszMoveableTrackingData>,
        const bool *<fAbandoned>,
        const bool *<fIsColdStart>,
        const bool *<fExistingImageDownloads>,
        const bool *<fExistingTemplateDownloads>,
        const SRV_PERF_TIMESTAMPS *<timestamps>,
        const SRV_PERF_TIMESTAMPS *a9)
{
  wchar_t *pszStringData; // rax
  wchar_t *v10; // rax
  CConnectedSearchShellService *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1

  pszStringData = <spszMoveableImpressionGuid>->_pszStringData;
  <spThis>->ptr_ = (CConnectedSearchShellService *)<spszMoveableImpressionGuid>->_pszStringData;
  if ( pszStringData )
    _InterlockedIncrement((volatile signed __int32 *)pszStringData + 63);
  <spThis>[2].ptr_ = (CConnectedSearchShellService *)<spszMoveableTrackingData>->_cchStringData;
  <spThis>[3].ptr_ = (CConnectedSearchShellService *)<spszMoveableTrackingData>->_cchStringDataCapacity;
  v10 = <spszMoveableTrackingData>->_pszStringData;
  <spszMoveableTrackingData>->_pszStringData = 0LL;
  <spszMoveableTrackingData>->_cchStringDataCapacity = 0LL;
  <spszMoveableTrackingData>->_cchStringData = 0LL;
  <spThis>[1].ptr_ = (CConnectedSearchShellService *)v10;
  LOBYTE(<spThis>[4].ptr_) = 0;
  <spszMoveableTrackingData>->_fCopied = 1;
  <spThis>[6].ptr_ = *(CConnectedSearchShellService **)(<fAbandoned> + 8);
  <spThis>[7].ptr_ = *(CConnectedSearchShellService **)(<fAbandoned> + 16);
  v11 = *(CConnectedSearchShellService **)<fAbandoned>;
  *(_QWORD *)<fAbandoned> = 0LL;
  *((_QWORD *)<fAbandoned> + 2) = 0LL;
  *((_QWORD *)<fAbandoned> + 1) = 0LL;
  <spThis>[5].ptr_ = v11;
  LOBYTE(<spThis>[8].ptr_) = 0;
  *((_BYTE *)<fAbandoned> + 24) = 1;
  LOBYTE(<spThis>[9].ptr_) = *<fIsColdStart>;
  BYTE1(<spThis>[9].ptr_) = *<fExistingImageDownloads>;
  BYTE2(<spThis>[9].ptr_) = *<fExistingTemplateDownloads>;
  BYTE3(<spThis>[9].ptr_) = <timestamps>->ullRequestStart;
  v12 = *(_OWORD *)&a9->ullResponseReceived;
  *(_OWORD *)&<spThis>[10].ptr_ = *(_OWORD *)&a9->ullRequestStart;
  v13 = *(_OWORD *)&a9->ullTemplateDownloadComplete;
  *(_OWORD *)&<spThis>[12].ptr_ = v12;
  v14 = *(_OWORD *)&a9->ullLocalReadyToRender;
  *(_OWORD *)&<spThis>[14].ptr_ = v13;
  v15 = *(_OWORD *)&a9->ullWebRenderStart;
  *(_OWORD *)&<spThis>[16].ptr_ = v14;
  v16 = *(_OWORD *)&a9->ullContentionComplete;
  *(_OWORD *)&<spThis>[18].ptr_ = v15;
  *(_QWORD *)&v15 = a9->ullRenderComplete;
  *(_OWORD *)&<spThis>[20].ptr_ = v16;
  <spThis>[22].ptr_ = (CConnectedSearchShellService *)v15;
}
