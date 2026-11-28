/*
 * XREFs of ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801D7A68
 * Callers:
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801D74F4 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800145F8 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F5AAC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801CB17C (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z @ 0x1801CB368 (--$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositi.c)
 *     ?_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDCompositionScaleTransform@@PEAPEAUIDCompositionTransform@@@Z @ 0x1801D7790 (-_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDComposi.c)
 *     ?_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@PEAUIDCompositionSurface@@PEAPEAU3@@Z @ 0x1801D795C (-_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVi.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DCompThumbnailFrame::_CreateFrameVisuals(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2)
{
  float v4; // r10d
  int SinglePixelSurfaceFrom; // eax
  unsigned int v6; // edi
  int v7; // eax
  DCompThumbnailFrame *v8; // rcx
  int v9; // eax
  DCompThumbnailFrame *v10; // rcx
  int v11; // eax
  DCompThumbnailFrame *v12; // rcx
  int v13; // eax
  DCompThumbnailFrame *v14; // rcx
  int v15; // eax
  DCompThumbnailFrame *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  DCompThumbnailFrame *v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  struct IDCompositionTransform *v23; // [rsp+30h] [rbp-40h] BYREF
  struct IDCompositionVisual2 *v24; // [rsp+38h] [rbp-38h] BYREF
  struct IDCompositionVisual2 *v25; // [rsp+40h] [rbp-30h] BYREF
  struct IDCompositionVisual2 *v26; // [rsp+48h] [rbp-28h] BYREF
  struct IDCompositionVisual2 *v27; // [rsp+50h] [rbp-20h] BYREF
  struct IDCompositionScaleTransform *v28; // [rsp+58h] [rbp-18h] BYREF
  struct IDCompositionScaleTransform *v29[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IDCompositionTransform *v31; // [rsp+90h] [rbp+20h] BYREF
  struct IDCompositionVisual2 *v32; // [rsp+A0h] [rbp+30h] BYREF
  struct IDCompositionSurface *v33; // [rsp+A8h] [rbp+38h] BYREF

  v29[1] = (struct IDCompositionScaleTransform *)-2LL;
  v4 = *(float *)this;
  BYTE3(v31) = (int)(float)(*((float *)this + 1) * 255.0);
  BYTE2(v31) = BYTE3(v31) * (unsigned int)LOBYTE(v4) / 0xFF;
  BYTE1(v31) = BYTE3(v31) * HIBYTE(LOWORD(v4)) / 0xFFu;
  LOBYTE(v31) = BYTE3(v31) * (unsigned int)BYTE2(v4) / 0xFF;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                             (__int64)a2,
                             1,
                             (unsigned int)v31,
                             (__int64 *)&v33);
  v6 = SinglePixelSurfaceFrom;
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v7 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **))(*(_QWORD *)a2 + 48LL))(
           a2,
           &v32);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v7);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      goto LABEL_35;
    }
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v9 = DCompThumbnailFrame::_CreateEdgeVisual(v8, a2, v32, v33, &v27);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      goto LABEL_34;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v11 = DCompThumbnailFrame::_CreateEdgeVisual(v10, a2, v32, v33, &v26);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v11);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_33;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v13 = DCompThumbnailFrame::_CreateEdgeVisual(v12, a2, v32, v33, &v25);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v13);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_32;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v15 = DCompThumbnailFrame::_CreateEdgeVisual(v14, a2, v32, v33, &v24);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v15);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_31;
    }
    v29[0] = 0LL;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    v17 = DCompThumbnailFrame::_CreateEdgeTransform(v16, a2, v29, &v23);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 107LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v17);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
      goto LABEL_30;
    }
    v17 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v27 + 56LL))(
            v27,
            v23);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 108LL;
      goto LABEL_19;
    }
    v17 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v26 + 56LL))(
            v26,
            v23);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 109LL;
      goto LABEL_19;
    }
    v28 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    v20 = DCompThumbnailFrame::_CreateEdgeTransform(v19, a2, &v28, &v31);
    v6 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v25 + 56LL))(
              v25,
              v31);
      v6 = v20;
      if ( v20 >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionTransform *))(*(_QWORD *)v24 + 56LL))(
                v24,
                v31);
        v6 = v20;
        if ( v20 >= 0 )
        {
          Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 6, (__int64)a2);
          Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)this + 8, (__int64 *)&v32);
          Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)this + 12, (__int64 *)&v27);
          Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)this + 10, (__int64 *)&v26);
          Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)this + 9, (__int64 *)&v25);
          Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>((__int64 *)this + 11, (__int64 *)&v24);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            (__int64 *)this + 7,
            (__int64 *)&v33);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            (__int64 *)this + 13,
            (__int64 *)v29);
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            (__int64 *)this + 14,
            (__int64 *)&v28);
          v6 = 0;
          goto LABEL_28;
        }
        v21 = 115LL;
      }
      else
      {
        v21 = 114LL;
      }
    }
    else
    {
      v21 = 113LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v20);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)SinglePixelSurfaceFrom);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  return v6;
}
