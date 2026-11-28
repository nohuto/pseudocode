/*
 * XREFs of ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180320DD8
 * Callers:
 *     ?ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180320D90 (-ParseDisplayName@CBitBucket@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180322AFC (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     SHGetPathFromIDListAlloc @ 0x18006CB30 (SHGetPathFromIDListAlloc.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18031F520 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
struct _ITEMID_CHILD *__fastcall CBitBucket::PathToIDList(struct _ITEMIDLIST_RELATIVE **this, PCWSTR pszMore)
{
  const WCHAR *v2; // rdi
  WCHAR *v4; // rbx
  struct _ITEMID_CHILD *v5; // rax
  struct _ITEMID_CHILD *v6; // rdi
  LPCWSTR v8[2]; // [rsp+20h] [rbp-40h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-30h]
  const WCHAR *v10; // [rsp+38h] [rbp-28h]
  PCWSTR pszPathIn; // [rsp+40h] [rbp-20h] BYREF
  PWSTR ppszPathOut; // [rsp+48h] [rbp-18h] BYREF

  v2 = pszMore;
  v4 = 0LL;
  pszPathIn = 0LL;
  ppszPathOut = 0LL;
  if ( PathIsRelativeW(pszMore) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPathIn,
      0LL);
    if ( (int)SHGetPathFromIDListAlloc(this[11], (LPWSTR *)&pszPathIn, 0) < 0 )
    {
      v4 = (WCHAR *)pszPathIn;
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&ppszPathOut,
        0LL);
      v4 = (WCHAR *)pszPathIn;
      if ( PathAllocCombine(pszPathIn, v2, 1u, &ppszPathOut) >= 0 )
        v2 = ppszPathOut;
    }
  }
  if ( (*(unsigned int (__fastcall **)(struct _ITEMIDLIST_RELATIVE *, const WCHAR *, LPCWSTR *))(*(_QWORD *)this[18]
                                                                                               + 32LL))(
         this[18],
         v2,
         v8) )
  {
    v10 = v2;
    v9 = v2;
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
  if ( v4 )
    CoTaskMemFree(v4);
  return v6;
}
