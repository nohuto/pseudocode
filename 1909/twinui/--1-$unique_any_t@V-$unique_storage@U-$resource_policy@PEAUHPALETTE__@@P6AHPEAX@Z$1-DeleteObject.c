/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHPALETTE__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801FBCA0
 * Callers:
 *     _BadgeWindow::LoadFonts_::_1_::dtor$0 @ 0x1801FC842 (_BadgeWindow--LoadFonts_--_1_--dtor$0.c)
 *     _TakeScreenshotInternal_::_1_::dtor$3 @ 0x1802451C6 (_TakeScreenshotInternal_--_1_--dtor$3.c)
 *     _TakeScreenshotInternal_::_1_::dtor$5 @ 0x1802451DE (_TakeScreenshotInternal_--_1_--dtor$5.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$2 @ 0x1802DF97E (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$2.c)
 *     __anonymous_namespace_::GetBitmapFromWicBitmapSource_::_1_::dtor$4 @ 0x1802DF996 (__anonymous_namespace_--GetBitmapFromWicBitmapSource_--_1_--dtor$4.c)
 *     _NotesManager::_SetDefaultIconForThumbnail_::_1_::dtor$1 @ 0x1802FFACD (_NotesManager--_SetDefaultIconForThumbnail_--_1_--dtor$1.c)
 *     _NotesManager::_SetIconBitmap_::_1_::dtor$3 @ 0x1803000F1 (_NotesManager--_SetIconBitmap_--_1_--dtor$3.c)
 *     _FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail_::_1_::dtor$0 @ 0x180307C9F (_FullscreenCXHExperienceManagerBase--SetDefaultIconForProxyWindowThumbnail_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,HPALETTE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HPALETTE__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HPALETTE__ *,HPALETTE__ *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteObject(v1);
  return result;
}
