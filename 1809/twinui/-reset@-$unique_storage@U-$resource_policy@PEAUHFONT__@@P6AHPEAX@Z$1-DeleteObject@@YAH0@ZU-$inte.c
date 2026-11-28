/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801E62B0
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801E53F0 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 *     ?swap@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAXAEAV12@@Z @ 0x1801E6458 (-swap@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject.c)
 *     ?TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z @ 0x180226B9C (-TakeScreenshotInternal@Feedback@Internal@Windows@@YAJQEAUHSTRING__@@UtagPOINT@@@Z.c)
 *     ?ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180239D40 (-ResetWindowRegion@GamingOverlayExperienceManager@@UEAAJXZ.c)
 *     ?SetCombinedWindowRegion@GamingOverlayExperienceManager@@UEAAJIPEAURect@Foundation@Windows@@@Z @ 0x18023A5D0 (-SetCombinedWindowRegion@GamingOverlayExperienceManager@@UEAAJIPEAURect@Foundation@Windows@@@Z.c)
 *     _anonymous_namespace_::GetBitmapFromThumbnailBuffer @ 0x1802C2070 (_anonymous_namespace_--GetBitmapFromThumbnailBuffer.c)
 *     _anonymous_namespace_::GetBitmapFromWicBitmapSource @ 0x1802C2390 (_anonymous_namespace_--GetBitmapFromWicBitmapSource.c)
 *     _anonymous_namespace_::GetDummyBitmap @ 0x1802C296C (_anonymous_namespace_--GetDummyBitmap.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
