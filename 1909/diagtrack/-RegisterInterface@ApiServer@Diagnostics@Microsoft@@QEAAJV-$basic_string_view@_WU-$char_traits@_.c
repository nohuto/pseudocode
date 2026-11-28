/*
 * XREFs of ?RegisterInterface@ApiServer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAX@Z @ 0x1801D8DF8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800873A4 (-InitializeManagedHost@LifetimeManager@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAAXPEA_W@Z @ 0x1800460D8 (-reset@-$unique_storage@U-$resource_policy@PEA_WP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ApiServer::RegisterInterface(__int64 a1, const void **a2, void *a3)
{
  __int64 v4; // rbx
  bool v5; // bl
  int v6; // ebx
  RPC_STATUS v7; // eax
  char v8; // di
  RPC_STATUS v9; // eax
  __int64 v10; // rdx
  RPC_STATUS v11; // eax
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+48h] [rbp-9h] BYREF
  RPC_BINDING_VECTOR *BindingVector; // [rsp+50h] [rbp-1h] BYREF
  RPC_BINDING_VECTOR *v18[2]; // [rsp+58h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v18[1] = (RPC_BINDING_VECTOR *)-2LL;
  SecurityDescriptor = 0LL;
  v4 = std::wstring::wstring((__int64)pData, a2);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( *(_QWORD *)(v4 + 24) >= 8uLL )
    v4 = *(_QWORD *)v4;
  v5 = !ConvertStringSecurityDescriptorToSecurityDescriptorW((LPCWSTR)v4, 1u, &SecurityDescriptor, 0LL);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( v5 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           52LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
           (const char *)0x53A);
    goto LABEL_26;
  }
  v7 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v6 = v7;
  if ( v7 > 0 )
    v6 = (unsigned __int16)v7 | 0x80010000;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x42,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_26;
  }
  v8 = 1;
  BindingVector = 0LL;
  v9 = RpcServerInqBindings(&BindingVector);
  v6 = v9;
  if ( v9 > 0 )
    v6 = (unsigned __int16)v9 | 0x80010000;
  if ( v6 >= 0 )
  {
    v11 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v6 = v11;
    if ( v11 > 0 )
      v6 = (unsigned __int16)v11 | 0x80010000;
    if ( v6 >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
        TlgWrite(v12, &unk_1802E92C9, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v8 = 0;
      v6 = 0;
      goto LABEL_22;
    }
    v10 = 79LL;
  }
  else
  {
    v10 = 78LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\apiserver.cpp",
    (const char *)(unsigned int)v6);
LABEL_22:
  if ( BindingVector )
  {
    v18[0] = BindingVector;
    RpcBindingVectorFree(v18);
  }
  if ( v8 )
    RpcServerUnregisterIfEx(a3, 0LL, 1);
LABEL_26:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v6;
}
