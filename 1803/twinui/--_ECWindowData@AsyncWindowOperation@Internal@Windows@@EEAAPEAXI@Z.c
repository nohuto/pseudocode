/*
 * XREFs of ??_ECWindowData@AsyncWindowOperation@Internal@Windows@@EEAAPEAXI@Z @ 0x1800E04E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
Windows::Internal::AsyncWindowOperation::CWindowData *__fastcall Windows::Internal::AsyncWindowOperation::CWindowData::`vector deleting destructor'(
        Windows::Internal::AsyncWindowOperation::CWindowData *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 2) = &Windows::Internal::AsyncWindowOperation::CWindowData::`vftable'{for `Windows::Foundation::IEventHandler<IInspectable *>'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IOleWindow,IDisableWindow,Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    *((_QWORD *)this + 11) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  *((_DWORD *)this + 15) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
