/*
 * XREFs of ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800A1A7C
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18009E274 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     _lambda_d1882ed0073de89b4d57bfc903357a1c_::operator() @ 0x1800A22AC (_lambda_d1882ed0073de89b4d57bfc903357a1c_--operator().c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800A2D68 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A1D00 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800A6188 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 */

unsigned int __fastcall CListViewHost::GetPhysicalIconSizeAdjustedForDPI(CListViewHost *this, int a2)
{
  __int64 v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // ebx
  unsigned int result; // eax
  HWND v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 214) )
    return 0;
  if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
  {
    v5 = (unsigned int)(24576 / *(_DWORD *)(v3 + 780)) >> 1;
    if ( v4 > v5 )
      v4 = v5 + MulDiv(24576 / *(_DWORD *)(v3 + 780) - v5, v4 - v5, 256 - v5);
    result = MulDiv(v4, a2, 96);
    if ( result > 0x100 )
      return 256;
  }
  else
  {
    v7 = *(HWND *)(v3 + 824);
    v8 = v4;
    SHLogicalToPhysicalDPIForImages(v7, &v8);
    return v8;
  }
  return result;
}
