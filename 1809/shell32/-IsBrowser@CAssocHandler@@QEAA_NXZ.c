/*
 * XREFs of ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x18011CB2C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802554D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800300CC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180030160 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x1804040C0 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

bool __fastcall CAssocHandler::IsBrowser(CAssocHandler *this)
{
  int v1; // eax
  __int64 v3; // rbx
  __int64 v4; // rax
  CBrowserRegistryCache *v5; // rcx
  bool v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 *v8; // [rsp+38h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 66);
  if ( !v1 )
  {
    v3 = *((_QWORD *)this + 8);
    v8 = 0LL;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v8);
    if ( (*(int (__fastcall **)(char *, __int64))(v3 + 32))((char *)this + 64, v4) >= 0
      && CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v5,
           *((const unsigned __int16 **)this + 12),
           v8,
           &v7,
           (unsigned __int16 (*)[2][39])((char *)this + 268)) >= 0 )
    {
      *((_DWORD *)this + 66) = 2 - v7;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&v8);
    v1 = *((_DWORD *)this + 66);
  }
  return v1 == 1;
}
