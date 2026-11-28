/*
 * XREFs of ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180336980
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803446FC (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180350C50 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetNameFromIDList @ 0x180093140 (SHGetNameFromIDList.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18026954C (-IShellItem_GetEnterpriseId@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z @ 0x18034290C (-IsLegacyEfsFile@EdpHelpers@@YA_NPEBG@Z.c)
 */

void __fastcall GetSourceEnterpriseId(LPCITEMIDLIST pidl, unsigned __int16 **a2)
{
  const unsigned __int16 *v4; // rdx
  PWSTR ppszName; // [rsp+20h] [rbp-28h] BYREF
  void *ppv; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  ppszName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszName,
    0LL);
  if ( SHGetNameFromIDList(pidl, SIGDN_FILESYSPATH, &ppszName) >= 0
    && !EdpHelpers::IsLegacyEfsFile((EdpHelpers *)ppszName, v4) )
  {
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      IShellItem_GetEnterpriseId((struct IShellItem *)ppv, a2);
  }
  if ( ppszName )
    CoTaskMemFree(ppszName);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
}
