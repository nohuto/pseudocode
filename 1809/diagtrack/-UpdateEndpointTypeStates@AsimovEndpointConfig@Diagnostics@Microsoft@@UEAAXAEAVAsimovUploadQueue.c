/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180219F40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18006CFE0 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfig::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r8
  const char *v7; // r9
  _BYTE *v8; // rsi
  _BYTE *v9; // r14
  _BYTE *v10; // rbx
  __int64 v11; // rax
  const void *v12; // rdx
  __int64 v13; // r8
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  char v18; // al
  __int64 *v19; // rax
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int v23; // eax
  __int128 v24; // [rsp+30h] [rbp-79h]
  _Mtx_t v25; // [rsp+40h] [rbp-69h] BYREF
  char v26; // [rsp+48h] [rbp-61h]
  __int64 v27; // [rsp+50h] [rbp-59h]
  __int64 v28; // [rsp+58h] [rbp-51h] BYREF
  std::_Ref_count_base *v29; // [rsp+60h] [rbp-49h]
  _OWORD v30[2]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v32[16]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v27 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v25,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !*(_BYTE *)(a1 + 192) )
  {
    v8 = *(_BYTE **)a3;
    v9 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v9 )
    {
      v10 = v8 + 128;
      do
      {
        if ( !*v8 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            310LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v7);
          __debugbreak();
        }
        LOBYTE(v6) = *(v10 - 127);
        v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v30, v6);
        v12 = (const void *)v11;
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v12 = *(const void **)v11;
        std::wstring::assign(v10 - 104, v12, *(_QWORD *)(v11 + 16));
        std::wstring::_Tidy_deallocate((__int64)v30);
        *((_QWORD *)v10 - 1) = 0LL;
        v14 = v10 - 24;
        if ( *(_QWORD *)v10 >= 8uLL )
          v14 = (_QWORD *)*v14;
        *(_WORD *)v14 = 0;
        *((_DWORD *)v10 + 2) = 0;
        *((_QWORD *)v10 + 2) = 0LL;
        LOBYTE(v13) = *(v10 - 127);
        v15 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 16LL))(a1, pData, v13);
        v17 = v15;
        if ( v15[3] >= 8uLL )
          v17 = (_QWORD *)*v15;
        *(_QWORD *)&v24 = v17;
        *((_QWORD *)&v24 + 1) = v15[2];
        v30[0] = v24;
        LOBYTE(v16) = *(v10 - 127);
        v18 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, v16);
        v19 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
                a2,
                &v28,
                (unsigned __int16 **)v30,
                v18);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)v10 - 15,
          v19);
        if ( v29 )
          std::_Ref_count_base::_Decref(v29);
        std::wstring::_Tidy_deallocate((__int64)pData);
        v8 += 184;
        v10 += 184;
      }
      while ( v8 != v9 );
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
    {
      v20 = (const WCHAR *)(a1 + 160);
      if ( *(_QWORD *)(a1 + 184) >= 8uLL )
        v20 = *(const WCHAR **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802BBD02, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_BYTE *)(a1 + 192) = 1;
  }
  if ( v26 )
  {
    v23 = _Mtx_unlock(v25);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
}
