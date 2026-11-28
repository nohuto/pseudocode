/*
 * XREFs of ??1CDataTransferBrokerCallbacks@@EEAA@XZ @ 0x18038793C
 * Callers:
 *     ??_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z @ 0x180387B40 (--_ECDataTransferBrokerCallbacks@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800BD488 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??1CCritSec@@QEAA@XZ @ 0x18014C2E4 (--1CCritSec@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x180389628 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038DC6C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 */

void __fastcall CDataTransferBrokerCallbacks::~CDataTransferBrokerCallbacks(CDataTransferBrokerCallbacks *this)
{
  volatile int *v2; // rdx

  *(_QWORD *)this = &CDataTransferBrokerCallbacks::`vftable';
  *((_QWORD *)this + 1) = &CDataTransferBrokerCallbacks::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 5) = &CDataTransferBrokerCallbacks::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>'};
  *((_QWORD *)this + 7) = &CDataTransferBrokerCallbacks::`vftable'{for `IHostedApplicationEventSink'};
  *((_QWORD *)this + 8) = &CDataTransferBrokerCallbacks::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDataTransferBrokerCallbacks>'};
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  CQuickLinkList::_ClearList((CDataTransferBrokerCallbacks *)((char *)this + 280));
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((char *)this + 280);
  CLockScreenInterop::~CLockScreenInterop((CDataTransferBrokerCallbacks *)((char *)this + 272));
  CLockScreenInterop::~CLockScreenInterop((CDataTransferBrokerCallbacks *)((char *)this + 264));
  CLockScreenInterop::~CLockScreenInterop((CDataTransferBrokerCallbacks *)((char *)this + 256));
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  CCritSec::~CCritSec((_RTL_CRITICAL_SECTION *)((char *)this + 96));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>(
    (__int64)this,
    v2);
}
