/*
 * XREFs of ??0CDataTransferBrokerCallbacks@@QEAA@XZ @ 0x180368E34
 * Callers:
 *     ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x180368B3C (--$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUIShare.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@WRL@Microsoft@@QEAA@XZ @ 0x180368D18 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjec_ea_180368D18.c)
 */

CDataTransferBrokerCallbacks *__fastcall CDataTransferBrokerCallbacks::CDataTransferBrokerCallbacks(
        CDataTransferBrokerCallbacks *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>(this);
  *(_QWORD *)this = &CDataTransferBrokerCallbacks::`vftable';
  *((_QWORD *)this + 1) = &CDataTransferBrokerCallbacks::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 5) = &CDataTransferBrokerCallbacks::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 7) = &CDataTransferBrokerCallbacks::`vftable'{for `IHostedApplicationEventSink'};
  *((_QWORD *)this + 8) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 11) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((GUID *)this + 15) = GUID_NULL;
  Microsoft::WRL::WeakRef::WeakRef((CDataTransferBrokerCallbacks *)((char *)this + 256));
  Microsoft::WRL::WeakRef::WeakRef((CDataTransferBrokerCallbacks *)((char *)this + 264));
  Microsoft::WRL::WeakRef::WeakRef((CDataTransferBrokerCallbacks *)((char *)this + 272));
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  memset_0((char *)this + 160, 0, 0x48uLL);
  return this;
}
