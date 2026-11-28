/*
 * XREFs of ??_E?$DelegateInvokeHelper@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$ITypedEventHandler@PEAUIInspectable@@PEAU1@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_b01395931891d2cfc59f1e9c219b71b9_@@$0?0PEAUIInspectable@@PEAU5@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@PEAUIInspectable@@PEAU1@@Foundation@Windows@@EAAJPEAUIInspectable@@0@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180220550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180051908 (--1FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<IInspectable *,IInspectable *>::*)(IInspectable *,IInspectable *)>::DelegateInvokeHelper<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Foundation::ITypedEventHandler<IInspectable *,IInspectable *>,Microsoft::WRL::FtmBase>,_lambda_b01395931891d2cfc59f1e9c219b71b9_,-1,IInspectable *,IInspectable *>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  Microsoft::WRL::FtmBase::~FtmBase((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
