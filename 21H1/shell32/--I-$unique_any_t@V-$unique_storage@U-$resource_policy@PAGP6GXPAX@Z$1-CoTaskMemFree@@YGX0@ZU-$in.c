/*
 * XREFs of ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x699395AF
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 *     ?RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z @ 0x69B2ED30 (-RemoveFromList@CStartMenuPin@@UAGJPAUIShellItem@@@Z.c)
 *     ?OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z @ 0x69C1F5CE (-OnGetWorkingDir@CFSFolderViewCB@@AAEJKIPAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&(
        void *this)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(this);
}
