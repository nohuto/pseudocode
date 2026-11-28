/*
 * XREFs of ?RegisterInterface@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEAX@Z @ 0x1800BF1B8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007CDB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::RegisterInterface(
        Microsoft::Diagnostics::UtcApiManager *this,
        const WCHAR *a2,
        void *a3)
{
  int v5; // ebx
  RPC_STATUS v6; // eax
  char v7; // di
  RPC_STATUS v8; // eax
  __int64 v9; // rdx
  RPC_STATUS v10; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+40h] [rbp-40h] BYREF
  RPC_BINDING_VECTOR *BindingVector; // [rsp+48h] [rbp-38h] BYREF
  RPC_BINDING_VECTOR *v16; // [rsp+50h] [rbp-30h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  SecurityDescriptor = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &SecurityDescriptor,
    0LL);
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(a2, 1u, &SecurityDescriptor, 0LL) )
  {
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           62LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x53A);
    goto LABEL_25;
  }
  v6 = RpcServerRegisterIf3(a3, 0LL, 0LL, 0x29u, 0x4D2u, 0, 0LL, SecurityDescriptor);
  v5 = v6;
  if ( v6 > 0 )
    v5 = (unsigned __int16)v6 | 0x80010000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_25;
  }
  BindingVector = 0LL;
  v7 = 1;
  v8 = RpcServerInqBindings(&BindingVector);
  v5 = v8;
  if ( v8 > 0 )
    v5 = (unsigned __int16)v8 | 0x80010000;
  if ( v5 >= 0 )
  {
    v10 = RpcEpRegisterW(a3, BindingVector, 0LL, 0LL);
    v5 = v10;
    if ( v10 > 0 )
      v5 = (unsigned __int16)v10 | 0x80010000;
    if ( v5 >= 0 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x2000) != 0
        && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022FAE8, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v7 = 0;
      v5 = 0;
      goto LABEL_21;
    }
    v9 = 89LL;
  }
  else
  {
    v9 = 88LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)(unsigned int)v5);
LABEL_21:
  if ( BindingVector )
  {
    v16 = BindingVector;
    RpcBindingVectorFree(&v16);
  }
  if ( v7 )
    RpcServerUnregisterIfEx(a3, 0LL, 1);
LABEL_25:
  if ( SecurityDescriptor )
    LocalFree(SecurityDescriptor);
  return (unsigned int)v5;
}
