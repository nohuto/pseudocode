/*
 * XREFs of ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18030DD04
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18030E430 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18030FAFC (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x180313F50 (-CacheCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIStreamedFileDataRequestedC.c)
 *     ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803161D0 (-GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1803163C0 (-GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFile.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DisplayNameOfAsString(
        IShellFolder *psf,
        const _ITEMIDLIST_RELATIVE *pidl,
        unsigned int flags,
        wchar_t **ppsz)
{
  HRESULT v6; // ebx
  IShellFolder *psfParent; // [rsp+30h] [rbp-128h] BYREF
  _STRRET sr; // [rsp+40h] [rbp-118h] BYREF
  const _ITEMID_CHILD *pidlChild; // [rsp+178h] [rbp+20h] BYREF

  *ppsz = 0LL;
  v6 = SHBindToFolderIDListParent(
         psf,
         pidl,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&psfParent,
         &pidlChild);
  if ( v6 >= 0 )
  {
    v6 = psfParent->GetDisplayNameOf(psfParent, pidlChild, flags, &sr);
    if ( v6 >= 0 )
      v6 = StrRetToStrW(&sr, pidlChild, ppsz);
    psfParent->Release(psfParent);
  }
  return (unsigned int)v6;
}
