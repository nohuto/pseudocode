/*
 * XREFs of ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x1802FDCFC
 * Callers:
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x1802F6B90 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1802FDBC4 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x1802FE00C (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetFastPropertyStore(IUnknown *a1, struct IPropertyStore **a2)
{
  HRESULT v3; // ebx
  LPITEMIDLIST v4; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  ppidl = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(
           ppidl,
           GPS_FASTPROPERTIESONLY,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)a2);
  v4 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v4);
  return (unsigned int)v3;
}
