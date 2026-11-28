/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1801D61E0
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D3180 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x1801CC368 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1801D5BE0 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSolidColorThumbnail::_CreateVisual(CSolidColorThumbnail *this, int a2, const struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  struct IDCompositionVisual2 *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  v5 = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 0xFFu, &v8);
  if ( v5 >= 0 )
  {
    v5 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
           *((_QWORD *)this + 59),
           (__int64)v8);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 59);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
      v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, (char *)this + 144);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, _QWORD))(**((_QWORD **)this + 18)
                                                                                              + 128LL))(
               *((_QWORD *)this + 18),
               v8,
               0LL,
               0LL);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
