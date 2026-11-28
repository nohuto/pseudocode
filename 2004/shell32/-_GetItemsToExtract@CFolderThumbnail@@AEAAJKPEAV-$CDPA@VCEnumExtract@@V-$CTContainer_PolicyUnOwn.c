/*
 * XREFs of ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180485B14
 * Callers:
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1804865E8 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x180067E40 (SHGetIDListFromObject.c)
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18009F2DC (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180485A34 (-_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180485CF0 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180485F2C (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFolderThumbnail::_GetItemsToExtract(CFolderThumbnail *this, int a2, __int64 a3)
{
  int v6; // esi
  const struct _GUID *v7; // rdx
  HRESULT v8; // ebx
  LPITEMIDLIST v10; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct IShellFolder *v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF

  v6 = 0;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, struct IShellFolder **))(**((_QWORD **)this + 15)
                                                                                               + 24LL))(
         *((_QWORD *)this + 15),
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v13);
  if ( v8 >= 0 )
  {
    punk = 0LL;
    if ( (int)CFolderThumbnail::_GetItemStore(this, v7, (void **)&punk) < 0 || SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_12;
    v8 = SHGetIDListFromObject(*((IUnknown **)this + 15), &v10);
    if ( v8 >= 0 )
    {
      if ( ILIsEqualIncludingHiddenEx(ppidl, v10, 0xFFFFFFFF) )
      {
        v6 = 1;
        v14 = 0LL;
        v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))punk->lpVtbl[3].QueryInterface)(
               punk,
               0LL,
               0LL,
               1LL,
               1,
               &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
               &v14);
        if ( v8 >= 0 )
          v8 = CFolderThumbnail::_GetItemsToExtractFromItemStore(this, v13, a2, a3);
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(ppidl);
    if ( !v6 )
LABEL_12:
      v8 = CFolderThumbnail::_GetItemsToExtractByEnumerating(this, v13);
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return (unsigned int)v8;
}
