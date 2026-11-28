/*
 * XREFs of ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800AC034
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800AB3E8 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180006000 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002D49C (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1800AA768 (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata(void **this, char a2)
{
  wchar_t **v4; // rbx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  const char *v8; // r9
  HANDLE Thread; // rax
  const char *v10; // r9
  char v11; // [rsp+38h] [rbp-29h] BYREF
  int v12; // [rsp+3Ch] [rbp-25h] BYREF
  LPCWSTR pwsz[2]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-11h] BYREF
  DWORD ThreadId[8]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE v16[16]; // [rsp+88h] [rbp+27h] BYREF
  int *v17; // [rsp+98h] [rbp+37h]
  int v18; // [rsp+A0h] [rbp+3Fh]
  int v19; // [rsp+A4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v11 = 0;
  v4 = &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames;
  do
  {
    *(_OWORD *)pwsz = *(_OWORD *)v4;
    if ( !a2 || LOBYTE(pwsz[1]) )
    {
      v14[1] = this;
      v14[0] = pwsz;
      v14[2] = &v11;
      v12 = wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___((__int64)v14);
      if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x12) != 0 && (qword_1802D0108 & 0x12) == qword_1802D0108 )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, pwsz[0]);
        v19 = 0;
        v17 = &v12;
        v18 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022E1D5, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)ThreadId);
      }
    }
    v4 += 2;
  }
  while ( v4 != &Microsoft::Diagnostics::MetadataEngine::m_eventMetadataNames );
  if ( v11 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            (__int64)this,
            1,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x163D,
        (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
        v8);
      __debugbreak();
    }
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::MetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    if ( !Thread )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v10);
      __debugbreak();
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this + 1,
      Thread);
  }
}
