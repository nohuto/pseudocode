/*
 * XREFs of ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803EF1E4
 * Callers:
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803EFB80 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002A178 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EF11C (-_GetItemStore@CFolderThumbnail@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803EF388 (-_GetItemsToExtractByEnumerating@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@KPEAV-$CDPA@VCEnumExt.c)
 *     ?_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PEAUIItemStore@@KPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x1803EF598 (-_GetItemsToExtractFromItemStore@CFolderThumbnail@@AEAAJPEAUIShellFolder2@@PEAUIItemKeyArray@@PE.c)
 */

__int64 __fastcall CFolderThumbnail::_GetItemsToExtract(CFolderThumbnail *this, int a2, __int64 a3)
{
  __int64 v5; // rcx
  int v7; // esi
  const struct _GUID *v8; // rdx
  HRESULT v9; // ebx
  LPITEMIDLIST v11; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct IShellFolder *v14; // [rsp+58h] [rbp-18h] BYREF
  __int64 v15; // [rsp+60h] [rbp-10h] BYREF

  v5 = *((_QWORD *)this + 15);
  v7 = 0;
  v14 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)v5 + 24LL))(
         v5,
         0LL,
         &BHID_SFObject,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v14);
  if ( v9 >= 0 )
  {
    punk = 0LL;
    if ( (int)CFolderThumbnail::_GetItemStore(this, v8, (void **)&punk) < 0 || SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_12;
    v9 = SHGetIDListFromObject(*((IUnknown **)this + 15), &v11);
    if ( v9 >= 0 )
    {
      if ( ILIsEqualIncludingHiddenEx(ppidl, v11, 0xFFFFFFFF) )
      {
        v15 = 0LL;
        v7 = 1;
        v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))punk->lpVtbl[3].QueryInterface)(
               punk,
               0LL,
               0LL,
               1LL,
               1,
               &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
               &v15);
        if ( v9 >= 0 )
          v9 = CFolderThumbnail::_GetItemsToExtractFromItemStore(this, v14, a2, a3);
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(ppidl);
    if ( !v7 )
LABEL_12:
      v9 = CFolderThumbnail::_GetItemsToExtractByEnumerating(this, v14);
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v14);
  return (unsigned int)v9;
}
