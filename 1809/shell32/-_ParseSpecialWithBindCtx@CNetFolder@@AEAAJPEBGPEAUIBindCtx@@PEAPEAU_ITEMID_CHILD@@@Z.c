/*
 * XREFs of ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803872AC
 * Callers:
 *     ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180384210 (-ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18006730C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800C97C0 (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802C2AF8 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803824C4 (-CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_I.c)
 */

__int64 __fastcall CNetFolder::_ParseSpecialWithBindCtx(
        CNetFolder *this,
        unsigned __int16 *a2,
        struct IBindCtx *a3,
        struct _ITEMID_CHILD **a4)
{
  int String; // ebx
  __int64 v7; // rcx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-60h] BYREF
  void *v10; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-40h] BYREF
  ULONG pulRet; // [rsp+48h] [rbp-38h] BYREF
  ULONG v13[3]; // [rsp+4Ch] [rbp-34h] BYREF
  LPVOID v14; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v15; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 0LL;
  if ( (int)GetObjectFromBindCtx(a3, L"DelegateNamedProperties", &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v10) >= 0
    || (String = SHGetPropertyStoreFromPropertyParsingName(a2, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v10),
        String >= 0) )
  {
    memset_0(v11, 0, 0x30uLL);
    String = INamedPropertyStore_GetString((__int64)v10, (__int64)L"RemoteName", (PWSTR *)&v14);
    if ( String >= 0 )
    {
      pulRet = 0;
      memset(&propvarIn, 0, sizeof(propvarIn));
      String = (*(__int64 (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
                 v10,
                 L"DisplayType",
                 &propvarIn);
      if ( String >= 0 )
      {
        String = PropVariantToUInt32(&propvarIn, &pulRet);
        PropVariantClear(&propvarIn);
      }
      if ( String >= 0 )
      {
        v13[0] = 0;
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(void *, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v10 + 24LL))(
               v10,
               L"Usage",
               &propvarIn) >= 0 )
        {
          PropVariantToUInt32(&propvarIn, v13);
          PropVariantClear(&propvarIn);
        }
        INamedPropertyStore_GetString((__int64)v10, (__int64)L"Provider", (PWSTR *)&pv);
        INamedPropertyStore_GetString((__int64)v10, (__int64)L"Comment", (PWSTR *)&v15);
        String = CNetFolder::CreateItemIDFromNetRes(v7, (__int64)v11, 5, a4);
        CoTaskMemFree(pv);
        CoTaskMemFree(v15);
      }
      CoTaskMemFree(v14);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)String;
}
