/*
 * XREFs of ?_GetFastPropertyStore@@YAJPEAUIShellFolder@@PEAPEAUIPropertyStore@@@Z @ 0x18031E0F8
 * Callers:
 *     ?GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z @ 0x180317030 (-GetPackageFullNameAndAppUserModelId@CAppInstanceView@@UEAAJPEAPEAG0@Z.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18031DFC0 (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 *     ?_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18031E408 (-_GetPackageFamilyName@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetFastPropertyStore(IShellFolder *psfAppInstance, IPropertyStore **ppps)
{
  HRESULT v3; // ebx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlAppInstance; // [rsp+38h] [rbp+10h] BYREF

  *ppps = 0LL;
  spidlAppInstance._obj = 0LL;
  v3 = SHGetIDListFromObject(psfAppInstance, &spidlAppInstance._obj);
  if ( v3 >= 0 )
    v3 = SHGetPropertyStoreFromIDList(
           spidlAppInstance._obj,
           GPS_FASTPROPERTIESONLY,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           (void **)ppps);
  obj = spidlAppInstance._obj;
  spidlAppInstance._obj = 0LL;
  CoTaskMemFree(obj);
  return (unsigned int)v3;
}
