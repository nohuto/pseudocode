/*
 * XREFs of ?IsURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x18031FA30
 * Callers:
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z @ 0x180319DCC (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AEAA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180048044 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z @ 0x180305CCC (-GetIdentityItemName@@YAJPEAUIShellItem@@W4_SIGDN@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall NamespaceRestrictionHelper::IsURLItem(NamespaceRestrictionHelper *this, struct IShellItem *a2)
{
  bool v3; // bl
  LPCWSTR pszPath; // [rsp+50h] [rbp+18h] BYREF

  pszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  v3 = (int)GetIdentityItemName(a2, 2147647488LL, (unsigned __int16 **)&pszPath) >= 0 && PathIsURLW(pszPath);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v3;
}
