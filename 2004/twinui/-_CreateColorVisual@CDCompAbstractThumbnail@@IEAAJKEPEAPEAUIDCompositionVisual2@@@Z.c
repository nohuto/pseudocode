/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800A9178
 * Callers:
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1800A9404 (-_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z.c)
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z @ 0x1801CCD0C (-CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801CEC20 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1800A8ED4 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        int a2,
        unsigned __int8 a3,
        struct IDCompositionVisual2 **a4)
{
  int v5; // r15d
  __int64 v8; // rbx
  int SinglePixelSurfaceFrom; // ebx
  int v10; // edx
  struct IDCompositionVisual2 *v11; // rax
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  int v14; // [rsp+60h] [rbp+30h]
  struct IDCompositionVisual2 *v15; // [rsp+78h] [rbp+48h] BYREF

  v13[1] = -2LL;
  v5 = a3;
  *a4 = 0LL;
  v15 = 0LL;
  v8 = *((_QWORD *)this + 59);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 **))(*(_QWORD *)v8 + 48LL))(
                             v8,
                             &v15);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v13[0] = 0LL;
    HIBYTE(v14) = v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v13);
    v10 = 3;
    if ( (_BYTE)v5 != 0xFF )
      v10 = 1;
    LOBYTE(v14) = v5 * (unsigned int)BYTE2(a2) / 0xFF;
    BYTE1(v14) = v5 * BYTE1(a2) / 0xFFu;
    BYTE2(v14) = v5 * (unsigned int)(unsigned __int8)a2 / 0xFF;
    SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                               *((_QWORD *)this + 59),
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
