/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180266D08
 * Callers:
 *     __ExtactIconFromImage_::_1_::dtor$2 @ 0x18013B7B6 (__ExtactIconFromImage_--_1_--dtor$2.c)
 *     _CAutoComplete::_DrawThemedGrip_::_1_::dtor$0 @ 0x18013CB06 (_CAutoComplete--_DrawThemedGrip_--_1_--dtor$0.c)
 *     _CFolderThumbnail::CombineThumbnails_::_1_::dtor$1 @ 0x180484672 (_CFolderThumbnail--CombineThumbnails_--_1_--dtor$1.c)
 *     _CFolderThumbnail::_SkewThumbnail_::_1_::dtor$2 @ 0x180486CFB (_CFolderThumbnail--_SkewThumbnail_--_1_--dtor$2.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$0 @ 0x18057B5FE (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$0.c)
 *     _Microsoft::Windows::FileExplorer::Banners::BannerV1::UpdateImages_::_1_::dtor$2 @ 0x18057B616 (_Microsoft--Windows--FileExplorer--Banners--BannerV1--UpdateImages_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DeleteObject(v1);
  return result;
}
