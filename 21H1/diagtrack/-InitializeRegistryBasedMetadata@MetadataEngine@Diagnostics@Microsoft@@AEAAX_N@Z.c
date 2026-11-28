/*
 * XREFs of ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801B19B0
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801B130C (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004FE4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006E6AC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B13D4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1801B08FC (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  HANDLE Thread; // rax
  const char *v9; // r9
  DWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *v13; // [rsp+50h] [rbp-20h]
  __int128 *v14; // [rsp+58h] [rbp-18h]
  Microsoft::Diagnostics::MetadataEngine *v15; // [rsp+60h] [rbp-10h]
  char *v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v18; // [rsp+A0h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+A8h] [rbp+38h] BYREF

  v18 = 0;
  v4 = &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames;
  do
  {
    v13 = v4[2];
    v12 = *(_OWORD *)v4;
    if ( !a2 || (_BYTE)v13 )
    {
      v15 = this;
      v14 = &v12;
      v16 = &v18;
      wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___();
      if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 18LL) )
      {
        *(_QWORD *)v10 = v12;
        ThreadId = v6;
        v11 = 2 * WORD4(v12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v5,
          byte_180322DEC,
          v6,
          v7,
          (__int64 *)v10,
          (__int64)&ThreadId);
      }
    }
    v4 += 3;
  }
  while ( v4 != (wchar_t **)&unk_180378438 );
  if ( v18 )
  {
    wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>::create((__int64)this);
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::MetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 1,
      (__int64)Thread);
    if ( ((*((_QWORD *)this + 1) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v9);
      __debugbreak();
    }
  }
}
