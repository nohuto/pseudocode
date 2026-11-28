/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QAE@XZ @ 0x6994DA3B
 * Callers:
 *     ?WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z @ 0x69937860 (-WriteIcons@IconNameTable@@AAEJPAUIStream@@PAG@Z.c)
 *     ?ToEncodedString@IconGridItemWorker@@QAE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x699509ED (-ToEncodedString@IconGridItemWorker@@QAE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ?ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z @ 0x6995334A (-ReadIcons@IconNameTable@@AAEJPAUIStream@@@Z.c)
 *     ?ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z @ 0x6995367A (-ReadLinkedKey@DesktopData@@AAEJPAUIStream@@@Z.c)
 *     ?GetVersionKey@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBG@Z @ 0x69987CFA (-GetVersionKey@@YG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMe.c)
 *     ?AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z @ 0x6999D6FA (-AddStateRepoVerbsHelper@CRegistryVerbArray@@AAEJABU_GUID@@IPAU2@H@Z.c)
 *     ?DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z @ 0x69A3D14A (-DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z.c)
 *     ?GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x69AAF8FE (-GetKnownFolderIdNearestMatch@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?AllowPreviewForItem@@YG_NPAUIShellItem@@@Z @ 0x69B918FE (-AllowPreviewForItem@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 */

int __thiscall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        _DWORD *this)
{
  _DWORD *v1; // esi
  int v2; // edi
  int result; // eax

  if ( *((_BYTE *)this + 8) )
  {
    v1 = (_DWORD *)*this;
    v2 = this[1];
    if ( *(_DWORD *)*this )
      result = wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v1);
    *v1 = v2;
  }
  return result;
}
