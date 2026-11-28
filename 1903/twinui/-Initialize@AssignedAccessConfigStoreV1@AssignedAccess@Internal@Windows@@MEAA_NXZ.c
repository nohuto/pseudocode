/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x1800556B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800558D8 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  int RedirectedPathIfNeeded; // eax
  wchar_t *m_ptr; // rbx
  wchar_t *pszStringData; // rcx
  wchar_t *v5; // rsi
  char v6; // di
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > rootPath; // [rsp+38h] [rbp+10h] BYREF

  rootPath.m_ptr = 0LL;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             L"AssignedAccessConfiguration",
                             &rootPath);
  m_ptr = rootPath.m_ptr;
  if ( RedirectedPathIfNeeded >= 0 && rootPath.m_ptr )
  {
    pszStringData = this->m_rootPath._pszStringData;
    v5 = rootPath.m_ptr;
    m_ptr = 0LL;
    if ( pszStringData )
      CoTaskMemFree(pszStringData);
    this->m_rootPath._pszStringData = v5;
    this->m_rootPath._cchStringDataCapacity = -1LL;
    this->m_rootPath._cchStringData = -1LL;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( m_ptr )
    CoTaskMemFree(m_ptr);
  return v6;
}
