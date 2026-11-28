/*
 * XREFs of ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EF780
 * Callers:
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801EEE50 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompWindowThumbnail::_GetSize(
        CDCompWindowThumbnail *this,
        const tagSIZE *pSizeIn,
        const tagRECT *prcSource,
        tagSIZE *pSizeOut)
{
  unsigned int v5; // ecx
  tagSIZE v6; // rax
  tagSIZE v8; // [rsp+20h] [rbp-18h]

  v5 = 0;
  if ( pSizeIn )
  {
    v6 = *pSizeIn;
  }
  else
  {
    if ( !prcSource )
      return (unsigned int)DwmpQueryWindowThumbnailSourceSize(
                             this->_hwndSource,
                             (this->_dwThumbnailFlags >> 4) & 1,
                             pSizeOut);
    v8.cx = prcSource->right - prcSource->left;
    v8.cy = prcSource->bottom - prcSource->top;
    v6 = v8;
  }
  *pSizeOut = v6;
  return v5;
}
