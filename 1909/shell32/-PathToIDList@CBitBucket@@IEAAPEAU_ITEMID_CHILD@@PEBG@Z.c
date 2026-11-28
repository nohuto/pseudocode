/*
 * XREFs of ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802EED98
 * Callers:
 *     ?ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1802EED50 (-ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802F099C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetPathFromIDListAlloc @ 0x18009DC60 (SHGetPathFromIDListAlloc.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802ED5E8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 */

struct _ITEMID_CHILD *__fastcall CBitBucket::PathToIDList(struct _ITEMIDLIST_RELATIVE **this, PCWSTR pszMore)
{
  WCHAR *v3; // rbx
  const WCHAR *v4; // rdi
  struct _ITEMID_CHILD *v5; // rax
  struct _ITEMID_CHILD *v6; // rdi
  LPCWSTR v8[2]; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-30h]
  const WCHAR *v10; // [rsp+38h] [rbp-28h]
  PCWSTR pszPathIn; // [rsp+40h] [rbp-20h] BYREF
  PWSTR ppszPathOut; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0LL;
  ppszPathOut = 0LL;
  pszPathIn = 0LL;
  v4 = pszMore;
  if ( PathIsRelativeW(pszMore) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPathIn,
      0LL);
    if ( (int)SHGetPathFromIDListAlloc(this[11], (LPWSTR *)&pszPathIn, 0) < 0 )
    {
      v3 = (WCHAR *)pszPathIn;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszPathOut,
        0LL);
      v3 = (WCHAR *)pszPathIn;
      if ( PathAllocCombine(pszPathIn, v4, 1u, &ppszPathOut) >= 0 )
        v4 = ppszPathOut;
    }
  }
  if ( (*(unsigned int (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, const WCHAR *, LPCWSTR *))(*(_QWORD *)this[18]
                                                                                               + 32LL))(
         this[18],
         v4,
         v8) )
  {
    v10 = v4;
    v9 = v4;
    v5 = CBitBucket::DataEntryToIDList((CBitBucket *)this, v8);
    v10 = 0LL;
    v9 = 0LL;
  }
  else
  {
    v5 = CBitBucket::DataEntryToIDList((CBitBucket *)this, v8);
  }
  v6 = v5;
  if ( ppszPathOut )
    LocalFree(ppszPathOut);
  if ( v3 )
    CoTaskMemFree(v3);
  return v6;
}
