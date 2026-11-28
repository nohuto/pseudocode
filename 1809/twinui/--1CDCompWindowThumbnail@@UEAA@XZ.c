/*
 * XREFs of ??1CDCompWindowThumbnail@@UEAA@XZ @ 0x1801CDF2C
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UEAAPEAXI@Z @ 0x1801CE7B0 (--_ECDCompWindowThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDCompWindowThumbnail::~CDCompWindowThumbnail(CDCompWindowThumbnail *this)
{
  *(_QWORD *)this = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompAbstractThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  *((_QWORD *)this + 3) = &CDCompWindowThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompAbstractThumbnail,IWindowThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *((_QWORD *)this + 73) = &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'};
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *((_QWORD *)this + 77) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  *((_DWORD *)this + 149) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
