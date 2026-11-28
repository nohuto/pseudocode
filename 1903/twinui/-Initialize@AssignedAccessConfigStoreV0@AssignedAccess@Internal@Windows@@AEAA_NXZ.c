/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180055224
 * Callers:
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1800551A0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x180056328 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this)
{
  char v2; // bl
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  wchar_t *m_ptr; // rdi
  wchar_t *pszStringData; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > rootPath; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]
  const wchar_t *v10; // [rsp+68h] [rbp+20h]

  v10 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v2 = 0;
  v9 = 0LL;
  cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                               (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *)&pv,
                               L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown",
                               0xFFFFFFFFFFFFFFFFuLL);
  m_ptr = 0LL;
  if ( &rootPath != cotaskmem_string_nothrow )
  {
    m_ptr = cotaskmem_string_nothrow->m_ptr;
    cotaskmem_string_nothrow->m_ptr = 0LL;
  }
  if ( pv )
    CoTaskMemFree(pv);
  if ( m_ptr )
  {
    pszStringData = this->m_rootPath._pszStringData;
    if ( pszStringData )
      CoTaskMemFree(pszStringData);
    this->m_rootPath._pszStringData = m_ptr;
    v2 = 1;
    this->m_rootPath._cchStringDataCapacity = -1LL;
    this->m_rootPath._cchStringData = -1LL;
  }
  return v2;
}
