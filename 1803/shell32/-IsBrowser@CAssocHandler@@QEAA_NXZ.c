/*
 * XREFs of ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x18020DE60
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18020E6A0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x180395380 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

bool __fastcall CAssocHandler::IsBrowser(CAssocHandler *this)
{
  CBrowserRegistryCache *v2; // rcx
  bool v4; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 66) )
  {
    pv = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &pv,
      0LL);
    if ( (*(int (__fastcall **)(char *, LPVOID *))(*((_QWORD *)this + 8) + 32LL))((char *)this + 64, &pv) >= 0
      && CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v2,
           *((const unsigned __int16 **)this + 12),
           (const unsigned __int16 *)pv,
           &v4,
           (unsigned __int16 (*)[2][39])((char *)this + 268)) >= 0 )
    {
      *((_DWORD *)this + 66) = 2 - v4;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return *((_DWORD *)this + 66) == 1;
}
