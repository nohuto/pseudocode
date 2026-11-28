/*
 * XREFs of ?InitializeEventBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800B8D74
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800B82E0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013438 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18003BDA4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___ @ 0x1800B6B50 (wil--ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata(void **this, char a2)
{
  wchar_t **v4; // rbx
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v7; // r9
  HANDLE Thread; // rax
  const char *v9; // r9
  char v10; // [rsp+38h] [rbp-49h] BYREF
  int v11; // [rsp+3Ch] [rbp-45h] BYREF
  __int128 v12; // [rsp+40h] [rbp-41h] BYREF
  wchar_t *v13; // [rsp+50h] [rbp-31h]
  _QWORD v14[4]; // [rsp+58h] [rbp-29h] BYREF
  DWORD ThreadId[8]; // [rsp+78h] [rbp-9h] BYREF
  _DWORD *v16; // [rsp+98h] [rbp+17h]
  int v17; // [rsp+A0h] [rbp+1Fh]
  int v18; // [rsp+A4h] [rbp+23h]
  __int64 v19; // [rsp+A8h] [rbp+27h]
  _DWORD v20[2]; // [rsp+B0h] [rbp+2Fh] BYREF
  int *v21; // [rsp+B8h] [rbp+37h]
  int v22; // [rsp+C0h] [rbp+3Fh]
  int v23; // [rsp+C4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v10 = 0;
  v4 = &Microsoft::Diagnostics::MetadataEngine::m_eventMetadataNames;
  do
  {
    v13 = v4[2];
    v12 = *(_OWORD *)v4;
    if ( !a2 || (_BYTE)v13 )
    {
      v14[1] = this;
      v14[0] = &v12;
      v14[2] = &v10;
      v11 = wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___((__int64)v14);
      if ( hProvider > 5u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x12uLL) )
        {
          v18 = 0;
          v20[1] = 0;
          v16 = v20;
          v19 = v12;
          v17 = 2;
          v23 = 0;
          v20[0] = 2 * DWORD2(v12);
          v21 = &v11;
          v22 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6799, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)ThreadId);
        }
      }
    }
    v4 += 3;
  }
  while ( v4 != (wchar_t **)&type_info `RTTI Type Descriptor' );
  if ( v10 )
  {
    if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
            this + 2,
            1,
            0LL,
            0LL,
            0LL) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x152F,
        (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        v7);
      __debugbreak();
    }
    Thread = CreateThread(
               0LL,
               0x9000uLL,
               Microsoft::Diagnostics::MetadataEngine::StaticEventUpdateThreadProc,
               this,
               0,
               0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      this + 3,
      Thread);
    if ( (((unsigned __int64)this[3] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xF1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v9);
      __debugbreak();
    }
  }
}
