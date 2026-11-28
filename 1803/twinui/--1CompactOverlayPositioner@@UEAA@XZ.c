/*
 * XREFs of ??1CompactOverlayPositioner@@UEAA@XZ @ 0x180128F54
 * Callers:
 *     ??_GCompactOverlayPositioner@@UEAAPEAXI@Z @ 0x180129364 (--_GCompactOverlayPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18009B888 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x180129050 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?clear@?$list@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ @ 0x18012DA9C (-clear@-$list@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CompactOverlayPositioner::~CompactOverlayPositioner(CompactOverlayPositioner *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((CompactOverlayPositioner *)((char *)this + 200));
  std::list<ViewSizePair>::clear((char *)this + 168);
  operator delete(*((void **)this + 21));
  v2 = (_QWORD **)*((_QWORD *)this + 19);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 19) + 8LL) = *((_QWORD *)this + 19);
  *((_QWORD *)this + 20) = 0LL;
  if ( v3 != *((_QWORD **)this + 19) )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3 + 2);
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *((_QWORD **)this + 19) );
  }
  operator delete(*((void **)this + 19));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  *((_DWORD *)this + 29) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CompactOverlayPositioner *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
