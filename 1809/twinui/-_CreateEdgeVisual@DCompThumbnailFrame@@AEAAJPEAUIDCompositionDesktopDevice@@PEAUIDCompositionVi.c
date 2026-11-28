/*
 * XREFs of ?_CreateEdgeVisual@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@PEAUIDCompositionSurface@@PEAPEAU3@@Z @ 0x1801D795C
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801D7A68 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailFrame::_CreateEdgeVisual(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionVisual2 *a3,
        struct IDCompositionSurface *a4,
        struct IDCompositionVisual2 **a5)
{
  struct IDCompositionVisual2 **v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IDCompositionVisual2 *v14; // [rsp+50h] [rbp+8h] BYREF

  v8 = a5;
  *a5 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v9 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionVisual2 **))(*(_QWORD *)a2 + 48LL))(
         a2,
         &v14);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionSurface *))(*(_QWORD *)v14 + 120LL))(
           v14,
           a4);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)a3 + 128LL))(
             a3,
             v14,
             0LL,
             0LL);
      v10 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
        *v8 = v14;
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 139LL;
    }
    else
    {
      v11 = 138LL;
    }
  }
  else
  {
    v11 = 137LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return v10;
}
