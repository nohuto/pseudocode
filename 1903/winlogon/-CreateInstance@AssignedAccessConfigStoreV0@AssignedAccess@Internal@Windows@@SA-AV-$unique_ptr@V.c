/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029A00
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1400295D0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140035624 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140035630 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003892C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006638C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  const wchar_t *v5; // rax
  rsize_t v6; // r14
  char *v7; // rax
  char *v8; // rsi
  void *v9; // rcx
  char *v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h]
  const wchar_t *v13; // [rsp+78h] [rbp+20h]

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    goto LABEL_14;
  v4 = 0x7FFFFFFFLL;
  v13 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v5 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v12 = 0LL;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = 2 * (v5 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v7 = (char *)CoTaskMemAlloc(v6 + 2);
  v8 = v7;
  if ( v7 )
  {
    memcpy_s(v7, v6 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v6);
    *(_WORD *)&v8[v6] = 0;
  }
  v11 = v8;
  if ( !v8 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 1);
    operator delete(v3);
LABEL_14:
    *a1 = 0LL;
    return a1;
  }
  v9 = (void *)v3[1];
  if ( v9 )
    CoTaskMemFree(v9);
  v3[1] = v8;
  v3[3] = -1LL;
  v3[2] = -1LL;
  *a1 = v3;
  return a1;
}
