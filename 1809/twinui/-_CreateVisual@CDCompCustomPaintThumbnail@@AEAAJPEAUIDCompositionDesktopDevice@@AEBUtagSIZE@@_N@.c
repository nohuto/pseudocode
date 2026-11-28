/*
 * XREFs of ?_CreateVisual@CDCompCustomPaintThumbnail@@AEAAJPEAUIDCompositionDesktopDevice@@AEBUtagSIZE@@_N@Z @ 0x1801D5EA0
 * Callers:
 *     ?RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlags@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801D27F0 (-RuntimeClassInitialize@CDCompCustomPaintThumbnail@@QEAAJAEBUtagSIZE@@W4CustomPaintThumbnailFlag.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompCustomPaintThumbnail::_CreateVisual(
        CDCompCustomPaintThumbnail *this,
        struct IDCompositionDesktopDevice *a2,
        const struct tagSIZE *a3,
        unsigned __int8 a4)
{
  _QWORD *v4; // rbx
  __int64 result; // rax
  __int64 *v10; // rdi

  v4 = (_QWORD *)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  result = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *))(*(_QWORD *)a2 + 48LL))(a2, v4);
  if ( (int)result >= 0 )
  {
    v10 = (__int64 *)((char *)this + 592);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    result = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD, _QWORD, __int64, unsigned int, __int64 *))(*(_QWORD *)a2 + 64LL))(
               a2,
               (unsigned int)a3->cx,
               (unsigned int)a3->cy,
               87LL,
               2 * (a4 ^ 1u) + 1,
               v10);
    if ( (int)result >= 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 120LL))(*v4, *v10);
  }
  return result;
}
