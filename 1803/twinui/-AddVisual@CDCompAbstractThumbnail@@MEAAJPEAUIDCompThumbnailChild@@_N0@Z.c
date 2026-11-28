/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x18004D950
 * Callers:
 *     ?SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z @ 0x18004B830 (-SetParent@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnail@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18004DA40 (-RuntimeClassInitialize@CDCompAbstractThumbnail@@IEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIDCompositionVisual2@@@12@@Z @ 0x18009722C (--$-4UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$Co.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rax
  __int64 (__fastcall *v8)(CDCompAbstractThumbnail *, struct IDCompositionVisual **); // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v15; // rdx
  _QWORD v16[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))a2;
  v16[0] = 0LL;
  v8 = (__int64 (__fastcall *)(CDCompAbstractThumbnail *, struct IDCompositionVisual **))v4[3];
  if ( v8 == CDCompAbstractThumbnail::GetClippingVisual )
    v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))a2 + 15))(
           *((_QWORD *)a2 + 15),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           v16);
  else
    v9 = v8(a2, (struct IDCompositionVisual **)v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      164LL,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_10;
  }
  v18 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v11 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v18);
    v10 = v11;
    if ( v11 < 0 )
    {
      v15 = 169LL;
      goto LABEL_18;
    }
  }
  else if ( a3 )
  {
    Microsoft::WRL::ComPtr<IDCompositionVisual>::operator=<IDCompositionVisual2>(&v18, (char *)this + 144);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 20) + 128LL))(
          *((_QWORD *)this + 20),
          v16[0],
          a3,
          v18);
  v10 = v11;
  if ( v11 >= 0 )
    goto LABEL_8;
  v15 = 177LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v11);
LABEL_8:
  v12 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_10:
  v13 = v16[0];
  if ( v16[0] )
  {
    v16[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v10;
}
