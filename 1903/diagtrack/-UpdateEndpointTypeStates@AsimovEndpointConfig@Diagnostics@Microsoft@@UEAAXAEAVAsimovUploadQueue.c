/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfig@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18022F260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180049B44 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18004AEE8 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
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
  __int64 (__fastcall *v15)(__int64, _QWORD *); // r15
  _QWORD *v16; // rax
  _QWORD *v17; // rdx
  char v18; // al
  __int64 *v19; // rax
  const WCHAR *v20; // rdx
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int v23; // eax
  _Mtx_t v24; // [rsp+48h] [rbp-69h] BYREF
  char v25; // [rsp+50h] [rbp-61h]
  __int64 v26; // [rsp+58h] [rbp-59h]
  __int64 v27; // [rsp+60h] [rbp-51h] BYREF
  std::_Ref_count_base *v28; // [rsp+68h] [rbp-49h]
  __m128i v29[2]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v30[32]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v31[16]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v26 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v24,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  if ( !*(_BYTE *)(a1 + 192) )
  {
    v8 = *(_BYTE **)a3;
    v9 = *(_BYTE **)(a3 + 8);
    if ( *(_BYTE **)a3 != v9 )
    {
      v10 = v8 + 120;
      do
      {
        if ( !*v8 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            254LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovendpointconfig.cpp",
            v7);
          __debugbreak();
        }
        LOBYTE(v6) = *(v10 - 119);
        v11 = (*(__int64 (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)a1 + 24LL))(a1, v29, v6);
        v12 = (const void *)v11;
        if ( *(_QWORD *)(v11 + 24) >= 8uLL )
          v12 = *(const void **)v11;
        std::wstring::assign(v10 - 96, v12, *(_QWORD *)(v11 + 16));
        std::wstring::_Tidy_deallocate((__int64)v29);
        v14 = v10 - 16;
        if ( *((_QWORD *)v10 + 1) >= 8uLL )
          v14 = (_QWORD *)*v14;
        *(_QWORD *)v10 = 0LL;
        *(_WORD *)v14 = 0;
        *((_DWORD *)v10 + 4) = 0;
        *((_QWORD *)v10 + 3) = 0LL;
        v15 = *(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)a1 + 32LL);
        LOBYTE(v13) = *(v10 - 119);
        v16 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)a1 + 16LL))(a1, v30, v13);
        v17 = v16;
        if ( v16[3] >= 8uLL )
          v17 = (_QWORD *)*v16;
        v29[0] = (__m128i)__PAIR128__(v16[2], (unsigned __int64)v17);
        LOBYTE(v17) = *(v10 - 119);
        v18 = v15(a1, v17);
        v19 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v27, v29, v18);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)v10 - 14,
          v19);
        if ( v28 )
          std::_Ref_count_base::_Decref(v28);
        std::wstring::_Tidy_deallocate((__int64)v30);
        v8 += 152;
        v10 += 152;
      }
      while ( v8 != v9 );
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10A0uLL) )
    {
      v20 = (const WCHAR *)(a1 + 160);
      if ( *(_QWORD *)(a1 + 184) >= 8uLL )
        v20 = *(const WCHAR **)v20;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v20);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E3FCB, v21, v22, 3u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
    *(_BYTE *)(a1 + 192) = 1;
  }
  if ( v25 )
  {
    v23 = _Mtx_unlock(v24);
    if ( v23 )
      std::_Throw_C_error(v23);
  }
}
