/*
 * XREFs of ?CreateThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@KPEBUtagSIZE@@PEAUtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CA950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1801CAF48 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF1E0 (-CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        HWND a3,
        int a4,
        const struct tagSIZE *a5,
        struct tagRECT *a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v12; // r15
  int ParentVisual; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // edx
  int v17; // rax^4
  char v18; // al
  void ***v19; // rdx
  struct IDCompThumbnailParent *v21[2]; // [rsp+48h] [rbp-29h] BYREF
  __int128 v22; // [rsp+58h] [rbp-19h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  __int128 v24; // [rsp+78h] [rbp+7h] BYREF
  __int64 v25; // [rsp+88h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+3Fh]

  v21[1] = (struct IDCompThumbnailParent *)-2LL;
  v12 = a8;
  *a8 = 0LL;
  v21[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, v21);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 40LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_14;
  }
  v16 = 0;
  a8 = 0LL;
  if ( a5 )
  {
    a8 = (void **)*a5;
    v17 = HIDWORD(a8);
    v16 = (int)a8;
  }
  else
  {
    v17 = HIDWORD(a8);
  }
  *(_QWORD *)&v22 = *((_QWORD *)this + 5);
  *((_QWORD *)&v22 + 1) = a3;
  LODWORD(v23) = a4;
  if ( v16 <= 0 || (v18 = 0, v17 <= 0) )
    v18 = 1;
  v24 = v22;
  v25 = v23;
  v19 = &a8;
  if ( v18 )
    v19 = 0LL;
  ParentVisual = CDCompWindowThumbnail_CreateInstance(&v24, v19, a6, v21[0], *((_QWORD *)this + 4), this, a7, v12);
  v14 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v15 = 56LL;
    goto LABEL_13;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v21);
  return v14;
}
