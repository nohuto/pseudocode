/*
 * XREFs of ?StartRpcServer@ApiServer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801D90D0
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ApiServer::StartRpcServer(Microsoft::Diagnostics::ApiServer *this)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  unsigned __int16 *v4; // rcx
  RPC_STATUS v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+20h] [rbp-48h] BYREF
  RPC_WSTR Protseq[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  SecurityDescriptor[1] = (PSECURITY_DESCRIPTOR)-2LL;
  SecurityDescriptor[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    SecurityDescriptor,
    0LL);
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
         (LPCWSTR)L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)",
         1u,
         SecurityDescriptor,
         0LL) )
  {
    try
    {
      std::wstring::wstring((char *)Protseq, L"ncalrpc");
      v4 = (unsigned __int16 *)Protseq;
      if ( Protseq[3] >= (RPC_WSTR)8 )
        v4 = Protseq[0];
      v5 = RpcServerUseProtseqW(v4, 0xAu, SecurityDescriptor[0]);
      v6 = v5;
      if ( v5 > 0 )
        v6 = (unsigned __int16)v5 | 0x80010000;
      if ( (v6 & 0x80000000) == 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)Protseq);
        if ( SecurityDescriptor[0] )
          LocalFree(SecurityDescriptor[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x20,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
          (const char *)v6);
        std::wstring::_Tidy_deallocate((__int64)Protseq);
        if ( SecurityDescriptor[0] )
          LocalFree(SecurityDescriptor[0]);
        result = v6;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x23,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
                             v7);
    }
  }
  else
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           27LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
           (const char *)0x53A);
    if ( SecurityDescriptor[0] )
      LocalFree(SecurityDescriptor[0]);
    return v2;
  }
  return result;
}
