/*
 * XREFs of ?_ParseAsContact@CAppInstanceFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180289E50
 * Callers:
 *     ?ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180288DC0 (-ParseDisplayName@CAppInstanceFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18028921C (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x1802892CC (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x180289618 (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18028A60C (-s_CreateItemID@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBUAPPINSTITEM@@PEAUIPropertySt.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceFolder::_ParseAsContact(
        CAppInstanceFolder *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3,
        const ITEMIDLIST **a4)
{
  int ItemID; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  struct IPropertyStore *v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IPropertyStore **); // [rsp+30h] [rbp-20h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v14 = -2LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ItemID = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
  if ( ItemID >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
    ItemID = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, _QWORD))a3->GetObjectParam)(
               a3,
               L"ParseAsContact",
               &v12);
    if ( ItemID >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      ItemID = (**v12)(v12, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v11);
      if ( ItemID >= 0 )
      {
        ItemID = SHCopyPropertyStore((struct IPropertyStore *)ppv, v11);
        if ( ItemID >= 0 )
        {
          ItemID = CAppInstanceFolder::_AddContactProperties(
                     (const ITEMIDLIST **)this,
                     (struct IPropertyStore *)ppv,
                     a2);
          if ( ItemID >= 0 )
          {
            v13[0] = 1;
            v13[1] = 2;
            ItemID = CItemIDFactory<APPINSTITEM,1346449985>::s_CreateItemID(v13, ppv, a4, *((_QWORD *)this + 7), ppv);
            if ( ItemID >= 0 )
              ScheduleThumbnailDownload(a3, (struct IShellFolder *)this + 4, *a4, (struct IPropertyStore *)ppv);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ItemID;
}
