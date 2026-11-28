/*
 * XREFs of ?Initialize@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@MEAA_NXZ @ 0x18003B370
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18003B598 (-GetRedirectedPathIfNeeded@PersistentLocationHelper@AssignedAccess@Internal@Windows@@SAJPEBG0AEA.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::Initialize(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1 *this)
{
  int RedirectedPathIfNeeded; // eax
  void *v3; // rbx
  void *v4; // rcx
  void *v5; // rsi
  char v6; // di
  void *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  RedirectedPathIfNeeded = Windows::Internal::AssignedAccess::PersistentLocationHelper::GetRedirectedPathIfNeeded(
                             L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
                             L"AssignedAccessConfiguration",
                             &v8);
  v3 = v8;
  if ( RedirectedPathIfNeeded >= 0 && v8 )
  {
    v4 = (void *)*((_QWORD *)this + 1);
    v5 = v8;
    v3 = 0LL;
    if ( v4 )
      CoTaskMemFree(v4);
    *((_QWORD *)this + 1) = v5;
    *((_QWORD *)this + 3) = -1LL;
    *((_QWORD *)this + 2) = -1LL;
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v6;
}
