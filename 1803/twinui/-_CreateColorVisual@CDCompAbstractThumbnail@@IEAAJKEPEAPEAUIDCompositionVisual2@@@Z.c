/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18004A574
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x180050E7C (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x180178970 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x180048D34 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        int a2,
        unsigned __int8 a3,
        struct IDCompositionVisual2 **a4)
{
  __int64 v5; // rbx
  int SinglePixelSurfaceFrom; // ebx
  int v10; // edx
  struct IDCompositionVisual2 *v11; // rax
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+60h] [rbp+30h]
  struct IDCompositionVisual2 *v15; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 59);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 **))(*(_QWORD *)v5 + 48LL))(
                             v5,
                             &v15);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v13[0] = 0LL;
    HIBYTE(v14) = a3;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    v10 = 3;
    if ( a3 != 0xFF )
      v10 = 1;
    LOBYTE(v14) = a3 * (unsigned int)BYTE2(a2) / 0xFF;
    BYTE1(v14) = a3 * (unsigned int)BYTE1(a2) / 0xFF;
    BYTE2(v14) = a3 * (unsigned int)(unsigned __int8)a2 / 0xFF;
    SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                               *((__int64 **)this + 59),
                               v10,
                               v14,
                               v13);
    if ( SinglePixelSurfaceFrom >= 0 )
      SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v15 + 120LL))(
                                 v15,
                                 v13[0]);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    if ( SinglePixelSurfaceFrom >= 0 )
    {
      v11 = v15;
      v15 = 0LL;
      *a4 = v11;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  return (unsigned int)SinglePixelSurfaceFrom;
}
