/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ @ 0x18003CF44
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x18003D3B0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18003B598 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 *     ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x18003CE44 (-GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize(LPVOID *this)
{
  int RedirectedPathIfNeeded; // eax
  void *v3; // rbx
  LPVOID v4; // rsi
  char v5; // di
  LPVOID v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             (__int64)L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             (__int64)L"AssignedAccessConfiguration",
                             &v7);
  v3 = v7;
  if ( RedirectedPathIfNeeded >= 0 && v7 )
  {
    v4 = v7;
    v3 = 0LL;
    if ( *this )
      CoTaskMemFree(*this);
    *this = v4;
    this[2] = (LPVOID)-1LL;
    this[1] = (LPVOID)-1LL;
    *((_DWORD *)this + 6) = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion((LPCWSTR *)this);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v5;
}
