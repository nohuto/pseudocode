/*
 * XREFs of ?AddVisual@CDCompThumbnailBase@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004A200
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18004A3E0 (-GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompThumbnailBase::AddVisual(
        CDCompThumbnailBase *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v8)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **); // rax
  int ClippingVisual; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  struct IDCompositionVisual *v13; // rcx
  __int64 v15; // rdx
  struct IDCompositionVisual *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v18; // [rsp+68h] [rbp+28h] BYREF

  v4 = *(_QWORD *)a2;
  v16[0] = 0LL;
  v8 = *(__int64 (__fastcall **)(CDCompAbstractThumbnail *__hidden, struct IDCompositionVisual **))(v4 + 24);
  if ( v8 == CDCompAbstractThumbnail::GetClippingVisual )
    ClippingVisual = CDCompAbstractThumbnail::GetClippingVisual(a2, v16);
  else
    ClippingVisual = v8(a2, v16);
  v10 = ClippingVisual;
  if ( ClippingVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)ClippingVisual);
    goto LABEL_8;
  }
  v18 = 0LL;
  if ( a4
    && (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18),
        v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v18),
        v10 = v11,
        v11 < 0) )
  {
    v15 = 45LL;
  }
  else
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual *, _QWORD))(**((_QWORD **)this + 2) + 128LL))(
            *((_QWORD *)this + 2),
            v16[0],
            a3);
    v10 = v11;
    if ( v11 >= 0 )
      goto LABEL_6;
    v15 = 47LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11);
LABEL_6:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_8:
  v13 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(struct IDCompositionVisual *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
