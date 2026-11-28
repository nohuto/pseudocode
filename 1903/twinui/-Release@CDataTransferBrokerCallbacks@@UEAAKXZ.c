/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ @ 0x18038A5F0
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x1800D6C20 (-Release@CDataTransferBrokerCallbacks@@W7EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ @ 0x1800D6C30 (-Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ @ 0x1800D6C40 (-Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ @ 0x1800D6C50 (-Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ @ 0x1800D6C60 (-Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x1800D6C70 (-Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(CPlayToTarget *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>>::Release(this);
}
