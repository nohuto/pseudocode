/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803202F0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180213880 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180322708 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18032324C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180323644 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBitBucket::GetDisplayNameOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _STRRET *a4)
{
  int v8; // eax
  HRESULT v9; // edi
  WCHAR *v10; // rbx
  const WCHAR *v11; // rsi
  LPCWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  pv = 0LL;
  v8 = CBitBucket::_ValidateItem(a2, (struct tagDELETEDITEM **)&pv);
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v9 = CBitBucket::_FolderFromIDList(
           (CBitBucket *)((char *)this - 8),
           a2,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&pszPath);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)pszPath + 88LL))(
             pszPath,
             a2,
             a3 & 0xFFFFFFFE,
             a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    pszPath = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      0LL);
    v9 = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)&pszPath);
    v10 = (WCHAR *)pszPath;
    if ( v9 >= 0 )
    {
      v11 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v9 = HideExtension(v11);
      if ( v9 >= 0 )
      {
        a4->uType = 0;
        v9 = SHStrDupW(v11, &a4->pOleStr);
      }
    }
    if ( v10 )
      CoTaskMemFree(v10);
  }
  UnInitDeletedItem((LPVOID *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v9;
}
