/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18005FB40
 * Callers:
 *     ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x180063AB8 (-GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VUploadEndpointType@23@@Z @ 0x18005ADCC (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_tr.c)
 *     ?GetIsCs3_0@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA_NVUploadEndpointType@23@@Z @ 0x18005AED8 (-GetIsCs3_0@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA_NVUploadEndpointType@23@@Z.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x18005AF2C (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 *     ?GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VUploadEndpointType@23@@Z @ 0x18005B0C8 (-GetTicketTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_t.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const char *v6; // r9
  _BYTE *v7; // rdi
  _BYTE *v8; // r15
  _BYTE *v9; // rsi
  char *TicketTargetUrl; // rbx
  _QWORD *v11; // rax
  __int64 *EventTargetUrl; // rbx
  char IsCs3_0; // al
  __int64 *v14; // rax
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  int v18; // eax
  _Mtx_t v19; // [rsp+38h] [rbp-49h] BYREF
  char v20; // [rsp+40h] [rbp-41h]
  __int64 v21; // [rsp+48h] [rbp-39h]
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  std::_Ref_count_base *v23; // [rsp+60h] [rbp-21h]
  char v24[32]; // [rsp+68h] [rbp-19h] BYREF
  _BYTE v25[16]; // [rsp+88h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v21 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)a1);
  if ( !*(_BYTE *)(a1 + 376) )
  {
    v7 = *(_BYTE **)a3;
    v8 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v8 )
    {
      v9 = v7 + 128;
      do
      {
        if ( !*v7 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            207LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v6);
          __debugbreak();
        }
        TicketTargetUrl = Microsoft::Diagnostics::AsimovEndpointConfig::GetTicketTargetUrl(a1, v24, *(v9 - 127));
        std::wstring::operator=(v9 - 104, (__int64)TicketTargetUrl);
        std::wstring::_Tidy_deallocate((__int64)TicketTargetUrl);
        *((_QWORD *)v9 - 1) = 0LL;
        v11 = v9 - 24;
        if ( *(_QWORD *)v9 >= 8uLL )
          v11 = (_QWORD *)*v11;
        *(_WORD *)v11 = 0;
        *((_DWORD *)v9 + 2) = 0;
        *((_QWORD *)v9 + 2) = 0LL;
        EventTargetUrl = (__int64 *)Microsoft::Diagnostics::AsimovEndpointConfig::GetEventTargetUrl(
                                      a1,
                                      (__int64)v24,
                                      *(v9 - 127));
        IsCs3_0 = Microsoft::Diagnostics::AsimovEndpointConfig::GetIsCs3_0(a1, *(v9 - 127));
        v14 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v22, EventTargetUrl, IsCs3_0);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)v9 - 15,
          v14);
        if ( v23 )
          std::_Ref_count_base::_Decref(v23);
        std::wstring::_Tidy_deallocate((__int64)v24);
        v7 += 152;
        v9 += 152;
      }
      while ( v7 != v8 );
    }
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10A0) != 0 && (qword_1802D0108 & 0x10A0) == qword_1802D0108 )
    {
      v15 = (const WCHAR *)(a1 + 344);
      if ( *(_QWORD *)(a1 + 368) >= 8uLL )
        v15 = *(const WCHAR **)v15;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v15);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AEDB, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)v24);
    }
    *(_BYTE *)(a1 + 376) = 1;
  }
  if ( v20 )
  {
    v18 = _Mtx_unlock(v19);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
}
