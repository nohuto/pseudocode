/*
 * XREFs of ?_CreateEdgeTransform@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@PEAPEAUIDCompositionScaleTransform@@PEAPEAUIDCompositionTransform@@@Z @ 0x1801D7790
 * Callers:
 *     ?_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z @ 0x1801D7A68 (-_CreateFrameVisuals@DCompThumbnailFrame@@AEAAJPEAUIDCompositionDesktopDevice@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompThumbnailFrame::_CreateEdgeTransform(
        DCompThumbnailFrame *this,
        struct IDCompositionDesktopDevice *a2,
        struct IDCompositionScaleTransform **a3,
        struct IDCompositionTransform **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  struct IDCompositionScaleTransform *v12; // rax
  struct IDCompositionTransform *v13; // rax
  _QWORD v15[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  DCompThumbnailFrame *v17; // [rsp+80h] [rbp+30h] BYREF
  struct IDCompositionScaleTransform *v18; // [rsp+88h] [rbp+38h] BYREF
  struct IDCompositionTransform *v19; // [rsp+90h] [rbp+40h] BYREF

  v17 = this;
  *a3 = 0LL;
  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v7 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, struct IDCompositionScaleTransform **))(*(_QWORD *)a2 + 88LL))(
         a2,
         &v18);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v9 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, DCompThumbnailFrame **))(*(_QWORD *)a2 + 80LL))(
           a2,
           &v17);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(DCompThumbnailFrame *))(*(_QWORD *)v17 + 32LL))(v17);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(DCompThumbnailFrame *))(*(_QWORD *)v17 + 48LL))(v17);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v15[0] = v17;
          v15[1] = v18;
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          v11 = (*(__int64 (__fastcall **)(struct IDCompositionDesktopDevice *, _QWORD *, __int64, struct IDCompositionTransform **))(*(_QWORD *)a2 + 120LL))(
                  a2,
                  v15,
                  2LL,
                  &v19);
          v8 = v11;
          if ( v11 >= 0 )
          {
            v12 = v18;
            v18 = 0LL;
            *a3 = v12;
            v13 = v19;
            v19 = 0LL;
            *a4 = v13;
            v8 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA1,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v11);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          goto LABEL_14;
        }
        v10 = 157LL;
      }
      else
      {
        v10 = 156LL;
      }
    }
    else
    {
      v10 = 154LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v9);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x97,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    (const char *)(unsigned int)v7);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v8;
}
