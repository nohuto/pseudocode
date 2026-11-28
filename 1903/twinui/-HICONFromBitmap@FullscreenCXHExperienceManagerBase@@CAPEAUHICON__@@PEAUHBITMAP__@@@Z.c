/*
 * XREFs of ?HICONFromBitmap@FullscreenCXHExperienceManagerBase@@CAPEAUHICON__@@PEAUHBITMAP__@@@Z @ 0x18030882C
 * Callers:
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x180308AC8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

HICON __fastcall FullscreenCXHExperienceManagerBase::HICONFromBitmap(HBITMAP__ *bitmap)
{
  int SystemMetrics; // edi
  int v3; // ebx
  HDC DC; // rax
  HBITMAP__ *CompatibleBitmap; // rax
  HBITMAP__ *v6; // rbx
  HICON v7; // rdi
  _ICONINFO iconInfo; // [rsp+20h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(12);
  v3 = GetSystemMetrics(11);
  DC = GetDC(0LL);
  CompatibleBitmap = CreateCompatibleBitmap(DC, v3, SystemMetrics);
  v6 = CompatibleBitmap;
  if ( CompatibleBitmap )
  {
    *(_QWORD *)&iconInfo.xHotspot = 0LL;
    *(&iconInfo.yHotspot + 1) = 0;
    iconInfo.fIcon = 1;
    iconInfo.hbmColor = bitmap;
    iconInfo.hbmMask = CompatibleBitmap;
    v7 = CreateIconIndirect(&iconInfo);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v6 )
    DeleteObject(v6);
  return v7;
}
