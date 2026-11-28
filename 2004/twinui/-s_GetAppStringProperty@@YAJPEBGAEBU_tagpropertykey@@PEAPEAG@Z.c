/*
 * XREFs of ?s_GetAppStringProperty@@YAJPEBGAEBU_tagpropertykey@@PEAPEAG@Z @ 0x180347BD8
 * Callers:
 *     ?s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z @ 0x180347C74 (-s_GetExtensionRegistrationByAppId@@YAJPEBGPEAPEAUIExtensionRegistration@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_GetAppStringProperty(PCWSTR pszItem, const struct _tagpropertykey *a2, unsigned __int16 **a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v5 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszItem,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &ppv);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, __int128 *, unsigned __int16 **))(*(_QWORD *)ppv + 136LL))(
           ppv,
           &PKEY_AppUserModel_PackageFamilyName,
           a3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
