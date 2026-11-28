/*
 * XREFs of ?RegisterInterface@UtcApiManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1800E60F4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x180095768 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterInterface(__int64 a1, __m128i *a2, void *a3)
{
  __m128i v4; // xmm1
  const WCHAR *v5; // rcx
  bool v6; // bl
  int v7; // ebx
  RPC_STATUS v8; // eax
  char v9; // di
  RPC_STATUS v10; // eax
  __int64 v11; // rdx
  RPC_STATUS v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-9h] BYREF
  RPC_BINDING_VECTOR *BindingVector; // [rsp+50h] [rbp-1h] BYREF
  RPC_BINDING_VECTOR *v19[2]; // [rsp+58h] [rbp+7h] BYREF
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+68h] [rbp+17h] BYREF
  __m128i si128; // [rsp+78h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v19[1] = (RPC_BINDING_VECTOR *)-2LL;
  SecurityDescriptor = 0LL;
  v4 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(StringSecurityDescriptor[0]) = 0;
  std::wstring::assign(
    (char *)StringSecurityDescriptor,
    (const void *)v4.m128i_i64[0],
    _mm_srli_si128(v4, 8).m128i_u64[0]);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  v5 = (const WCHAR *)StringSecurityDescriptor;
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = StringSecurityDescriptor[0];
  v6 = !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, 0LL);
  std::wstring::_Tidy_deallocate((__int64)StringSecurityDescriptor);
  if ( v6 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           58LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x53A);
    goto LABEL_26;
  }
  v8 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v7 = v8;
  if ( v8 > 0 )
    v7 = (unsigned __int16)v8 | 0x80010000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_26;
  }
  v9 = 1;
  BindingVector = 0LL;
  v10 = RpcServerInqBindings(&BindingVector);
  v7 = v10;
  if ( v10 > 0 )
    v7 = (unsigned __int16)v10 | 0x80010000;
  if ( v7 >= 0 )
  {
    v12 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v7 = v12;
    if ( v12 > 0 )
      v7 = (unsigned __int16)v12 | 0x80010000;
    if ( v7 >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v13, &unk_1802B0F3C, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)StringSecurityDescriptor);
      v9 = 0;
      v7 = 0;
      goto LABEL_22;
    }
    v11 = 85LL;
  }
  else
  {
    v11 = 84LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v7);
LABEL_22:
  if ( BindingVector )
  {
    v19[0] = BindingVector;
    RpcBindingVectorFree(v19);
  }
  if ( v9 )
    RpcServerUnregisterIfEx(a3, 0LL, 1);
LABEL_26:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v7;
}
