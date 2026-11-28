/*
 * XREFs of ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CA4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1801CAF48 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CEmptyThumbnail_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CF290 (-CEmptyThumbnail_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateEmptyThumbnail(
        struct ISwitchThumbnailDeviceManager **this,
        struct IDCompThumbnail *a2,
        struct tagSIZE a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v8; // rsi
  int ParentVisual; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tagSIZE v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v8 = a5;
  *a5 = 0LL;
  a5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(
                   (CSwitchThumbnailFactory *)this,
                   a2,
                   (struct IDCompThumbnailParent **)&a5);
  v10 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v11 = 184LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CEmptyThumbnail_CreateInstance(
                   &v14,
                   (struct IDCompThumbnailParent *)a5,
                   this[4],
                   (struct ISwitchThumbnailFactory *)this,
                   a4,
                   v8);
  v10 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v11 = 191LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
  return v10;
}
