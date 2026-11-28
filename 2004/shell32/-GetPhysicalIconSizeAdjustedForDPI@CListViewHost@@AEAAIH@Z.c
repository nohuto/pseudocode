/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180080924
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800CC98C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     _lambda_2808dfa79c1d3e6f3528ca8598f9a6b2_::operator() @ 0x1801277FC (_lambda_2808dfa79c1d3e6f3528ca8598f9a6b2_--operator().c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800CC1D4 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

unsigned int __fastcall CListViewHost::GetPhysicalIconSizeAdjustedForDPI(CListViewHost *this, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 218) )
    return 0;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 796)) >> 1;
    if ( v4 > v5 )
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 796) - v5, v4 - v5, 256 - v5);
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(HWND *)(v3 + 840);
    v8 = v4;
    SHLogicalToPhysicalDPIForImages(v7, &v8);
    return v8;
  }
  return result;
}
