/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x180055008
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x180054B98 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x1800550F4 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800558D8 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this)
{
  int RedirectedPathIfNeeded; // eax
  wchar_t *m_ptr; // rbx
  wchar_t *v4; // rsi
  char v5; // di
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > storeVersionRootPath; // [rsp+38h] [rbp+10h] BYREF

  storeVersionRootPath.m_ptr = 0LL;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             L"AssignedAccessConfiguration",
                             &storeVersionRootPath);
  m_ptr = storeVersionRootPath.m_ptr;
  if ( RedirectedPathIfNeeded >= 0 && storeVersionRootPath.m_ptr )
  {
    v4 = storeVersionRootPath.m_ptr;
    m_ptr = 0LL;
    if ( this->m_storeVersionRootPath._pszStringData )
      CoTaskMemFree(this->m_storeVersionRootPath._pszStringData);
    this->m_storeVersionRootPath._pszStringData = v4;
    this->m_storeVersionRootPath._cchStringDataCapacity = -1LL;
    this->m_storeVersionRootPath._cchStringData = -1LL;
    this->m_currentStoreVersion = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(this);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  return v5;
}
