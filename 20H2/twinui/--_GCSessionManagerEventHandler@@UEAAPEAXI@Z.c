/*
 * XREFs of ??_GCSessionManagerEventHandler@@UEAAPEAXI@Z @ 0x1803D9B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
CSessionManagerEventHandler *__fastcall CSessionManagerEventHandler::`scalar deleting destructor'(
        CSessionManagerEventHandler *this,
        char a2)
{
  *(_QWORD *)this = &CSessionManagerEventHandler::`vftable';
  *((_QWORD *)this + 1) = &CSessionManagerEventHandler::`vftable'{for `IMediaPlaybackDataChangedEventHandler'};
  *((_QWORD *)this + 2) = &CSessionManagerEventHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 13) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
