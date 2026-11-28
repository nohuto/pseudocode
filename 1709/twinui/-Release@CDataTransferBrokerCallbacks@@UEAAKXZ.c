/*
 * XREFs of ?Release@CDataTransferBrokerCallbacks@@UEAAKXZ @ 0x1803B9DA0
 * Callers:
 *     ?Release@CDataTransferBrokerCallbacks@@W7EAAKXZ @ 0x18010BA50 (-Release@CDataTransferBrokerCallbacks@@W7EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ @ 0x18010BA60 (-Release@CDataTransferBrokerCallbacks@@WBA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ @ 0x18010BA70 (-Release@CDataTransferBrokerCallbacks@@WCI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ @ 0x18010BA80 (-Release@CDataTransferBrokerCallbacks@@WDA@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ @ 0x18010BA90 (-Release@CDataTransferBrokerCallbacks@@WDI@EAAKXZ.c)
 *     ?Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ @ 0x18010BAA0 (-Release@CDataTransferBrokerCallbacks@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CDataTransferBrokerCallbacks::Release(CDataTransferBrokerCallbacks *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::Release(this);
}
