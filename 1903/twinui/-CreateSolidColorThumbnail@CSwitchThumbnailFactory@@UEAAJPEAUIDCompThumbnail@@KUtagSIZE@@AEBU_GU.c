/*
 * XREFs of ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x180092FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800933B8 (-CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThu.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x180093BE4 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateSolidColorThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        unsigned int clr,
        tagSIZE size,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  void **v9; // rsi
  HRESULT ParentVisual; // eax
  unsigned int v11; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  tagSIZE v15; // [rsp+78h] [rbp+20h] BYREF

  v15 = size;
  v9 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, pParentVisual, &ppv);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 165;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual);
    goto LABEL_3;
  }
  ParentVisual = CSolidColorThumbnail_CreateInstance(clr, &v15, ppv, this->_spDeviceManager.ptr_, this, riid, v9);
  v11 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 173;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  return v11;
}
