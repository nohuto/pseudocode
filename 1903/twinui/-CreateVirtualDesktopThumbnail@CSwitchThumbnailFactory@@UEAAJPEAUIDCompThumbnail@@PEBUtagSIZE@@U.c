/*
 * XREFs of ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E9C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x180093BE4 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1801EBC5C (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSwitchThumbnailFactory::CreateVirtualDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        IDCompThumbnail *pParentVisual,
        const tagSIZE *pSize,
        tagRECT *rcSource,
        const _GUID *riid,
        IDCompThumbnailParent *ppv)
{
  void **v10; // rsi
  HRESULT ParentVisual; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v10 = (void **)&ppv->__vftable;
  ppv->__vftable = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, pParentVisual, &ppv);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 144;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CDCompVirtualDesktopThumbnail_CreateInstance(
                   pSize,
                   rcSource,
                   this->_hwndDestination,
                   ppv,
                   this->_spDeviceManager.ptr_,
                   this,
                   riid,
                   v10);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 153;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppv);
  return v12;
}
