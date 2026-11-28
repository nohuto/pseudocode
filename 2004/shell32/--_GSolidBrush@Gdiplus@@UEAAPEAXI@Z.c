/*
 * XREFs of ??_GSolidBrush@Gdiplus@@UEAAPEAXI@Z @ 0x1802B0910
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1800DE690 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

WCHAR *__fastcall Gdiplus::SolidBrush::`scalar deleting destructor'(WCHAR *pObjectName, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  *(_QWORD *)pObjectName = &Gdiplus::Brush::`vftable';
  GdipDeleteBrush(*((_QWORD *)pObjectName + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(pObjectName, 0x18u, v4, v5);
    else
      GdipFree(pObjectName);
  }
  return pObjectName;
}
