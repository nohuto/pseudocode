/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x18022E0C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1800E3290 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800E6CF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND__ *hwndNew,
        tagSIZE *pSize,
        tagRECT *prcSrc)
{
  int v8; // edi
  tagSIZE v9; // rax
  tagSIZE size; // [rsp+20h] [rbp-48h] BYREF
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+28h] [rbp-40h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompWindowThumbnail *)((char *)this - 24));
  v8 = 0;
  if ( hwndNew != *(HWND__ **)&this->_scale[1] )
  {
    *(_QWORD *)&this->_scale[1] = hwndNew;
    if ( pSize )
    {
      v9 = *pSize;
LABEL_4:
      size = v9;
LABEL_8:
      v8 = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)((char *)this - 24), &size, prcSrc);
      goto LABEL_9;
    }
    if ( prcSrc )
    {
      v9 = (tagSIZE)__PAIR64__(prcSrc->bottom - prcSrc->top, prcSrc->right - prcSrc->left);
      goto LABEL_4;
    }
    v8 = DwmpQueryWindowThumbnailSourceSize(*(_QWORD *)&this->_scale[1], (LODWORD(this->_hwndSource) >> 4) & 1, &size);
    if ( v8 >= 0 )
      goto LABEL_8;
  }
LABEL_9:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)v8;
}
