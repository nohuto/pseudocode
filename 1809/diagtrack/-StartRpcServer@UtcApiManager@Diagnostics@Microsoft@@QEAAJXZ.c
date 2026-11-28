/*
 * XREFs of ?StartRpcServer@UtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E8CA8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StartRpcServer(Microsoft::Diagnostics::UtcApiManager *this)
{
  const WCHAR *v1; // rcx
  bool v2; // bl
  unsigned int v3; // ebx
  const char *v4; // r9
  __int64 result; // rax
  unsigned __int16 *v6; // rcx
  RPC_STATUS v7; // eax
  unsigned int v8; // ebx
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+20h] [rbp-68h] BYREF
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  RPC_WSTR Protseq[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  SecurityDescriptor[1] = (PSECURITY_DESCRIPTOR)-2LL;
  SecurityDescriptor[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(StringSecurityDescriptor[0]) = 0;
  try
  {
    std::wstring::assign(
      (char *)StringSecurityDescriptor,
      L"D:(A;;GRGWGX;;;WD)(A;;GRGWGX;;;RC)(A;;GA;;;BA)(A;;GA;;;OW)(A;;GR;;;AC)",
      0x46uLL);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
      SecurityDescriptor,
      0LL);
    v1 = (const WCHAR *)StringSecurityDescriptor;
    if ( si128.m128i_i64[1] >= 8uLL )
      v1 = StringSecurityDescriptor[0];
    v2 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v1, 1u, SecurityDescriptor, 0LL);
    std::wstring::_Tidy_deallocate((__int64)StringSecurityDescriptor);
    if ( v2 )
    {
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             33LL,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x53A);
      if ( SecurityDescriptor[0] )
        LocalFree(SecurityDescriptor[0]);
      result = v3;
    }
    else
    {
      std::wstring::wstring((char *)Protseq, L"ncalrpc");
      v6 = (unsigned __int16 *)Protseq;
      if ( Protseq[3] >= (RPC_WSTR)8 )
        v6 = Protseq[0];
      v7 = RpcServerUseProtseqW(v6, 0xAu, SecurityDescriptor[0]);
      v8 = v7;
      if ( v7 > 0 )
        v8 = (unsigned __int16)v7 | 0x80010000;
      if ( (v8 & 0x80000000) == 0 )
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
          (void *)0x26,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)v8);
        std::wstring::_Tidy_deallocate((__int64)Protseq);
        if ( SecurityDescriptor[0] )
          LocalFree(SecurityDescriptor[0]);
        result = v8;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x29,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v4);
  }
  return result;
}
