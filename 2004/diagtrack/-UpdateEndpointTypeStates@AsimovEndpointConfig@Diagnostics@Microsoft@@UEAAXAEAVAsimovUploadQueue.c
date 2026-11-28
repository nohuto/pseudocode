/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800E5090
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEAU1@@Z$1?sqlite3_reset@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A2AE8 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AHPEA.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800E52B0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z @ 0x1800E5510 (-IsOneCollector@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA_NVUploadEndpointType@23@@Z.c)
 *     ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800E5580 (-GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x1800E568C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  std::_Mutex_base *v6; // r14
  __int64 v7; // r8
  const char *v8; // r9
  _BYTE *v9; // rdi
  _BYTE *v10; // r15
  void **v11; // rbx
  _QWORD *TicketTargetUrl; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  void **v15; // rax
  char IsOneCollector; // r12
  __int64 v17; // r8
  _QWORD *EventTargetUrl; // rax
  __int64 v19; // r9
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  _QWORD *v24; // rax
  __int64 v25[2]; // [rsp+30h] [rbp-59h] BYREF
  __m128i v26; // [rsp+40h] [rbp-49h] BYREF
  __m128i v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+60h] [rbp-29h]
  char v29; // [rsp+68h] [rbp-21h]
  char v30[8]; // [rsp+70h] [rbp-19h] BYREF
  std::_Ref_count_base *v31; // [rsp+78h] [rbp-11h]
  _BYTE v32[32]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v6 = (std::_Mutex_base *)(a1 + 8);
  v28 = a1 + 8;
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
  v29 = 1;
  if ( *(_BYTE *)(a1 + 192) )
  {
    std::_Mutex_base::unlock(v6);
  }
  else
  {
    v9 = *(_BYTE **)a3;
    v10 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v10 )
    {
      v11 = (void **)(v9 + 120);
      do
      {
        if ( !*v9 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x149,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v8);
          __debugbreak();
        }
        LOBYTE(v7) = *((_BYTE *)v11 - 119);
        TicketTargetUrl = (_QWORD *)Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(a1, v32, v7);
        v13 = TicketTargetUrl[2];
        if ( TicketTargetUrl[3] >= 8uLL )
          TicketTargetUrl = (_QWORD *)*TicketTargetUrl;
        v25[0] = (__int64)TicketTargetUrl;
        v25[1] = v13;
        v26 = *(__m128i *)v25;
        std::wstring::assign<std::wstring_view,void>(v11 - 12, &v26);
        std::wstring::_Tidy_deallocate((__int64)v32);
        v15 = v11 - 2;
        if ( (unsigned __int64)v11[1] >= 8 )
          v15 = (void **)*v15;
        *v11 = 0LL;
        *(_WORD *)v15 = 0;
        *((_DWORD *)v11 + 4) = 0;
        v11[3] = 0LL;
        LOBYTE(v14) = *((_BYTE *)v11 - 119);
        IsOneCollector = Microsoft::Diagnostics::AsimovEndpointConfig::IsOneCollector(a1, v14);
        LOBYTE(v17) = *((_BYTE *)v11 - 119);
        EventTargetUrl = (_QWORD *)Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(a1, v32, v17);
        v20 = EventTargetUrl[2];
        if ( EventTargetUrl[3] >= 8uLL )
          EventTargetUrl = (_QWORD *)*EventTargetUrl;
        v27.m128i_i64[0] = (__int64)EventTargetUrl;
        v27.m128i_i64[1] = v20;
        v26 = v27;
        LOBYTE(v19) = IsOneCollector;
        v21 = (__int64 *)Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, v30, &v26, v19);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::operator=(
          v11 - 14,
          v21);
        if ( v31 )
          std::_Ref_count_base::_Decref(v31);
        std::wstring::_Tidy_deallocate((__int64)v32);
        v9 += 152;
        v11 += 19;
      }
      while ( v9 != v10 );
    }
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 4256LL) )
    {
      v24 = (_QWORD *)(a1 + 160);
      if ( *(_QWORD *)(a1 + 184) >= 8uLL )
        v24 = (_QWORD *)*v24;
      v25[0] = (__int64)v24;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_18033249C,
        v22,
        v23,
        (const wchar_t **)v25);
    }
    *(_BYTE *)(a1 + 192) = 1;
    std::_Mutex_base::unlock(v6);
  }
}
