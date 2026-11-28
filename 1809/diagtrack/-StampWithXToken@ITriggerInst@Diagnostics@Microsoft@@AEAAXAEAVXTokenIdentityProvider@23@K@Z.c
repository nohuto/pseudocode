/*
 * XREFs of ?StampWithXToken@ITriggerInst@Diagnostics@Microsoft@@AEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x1801B38E0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B344C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D3FFC (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ITriggerInst::StampWithXToken(
        Microsoft::Diagnostics::ITriggerInst *this,
        struct Microsoft::Diagnostics::XTokenIdentityProvider *a2,
        unsigned int a3)
{
  char *v6; // rbx
  _OWORD *v7; // rax
  _OWORD *v8; // rax
  __int64 v9; // rdx
  char v10; // al
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  const GUID *v14; // r8
  const GUID *v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  std::_Ref_count_base *v18[2]; // [rsp+30h] [rbp-59h] BYREF
  __m128i v19; // [rsp+40h] [rbp-49h] BYREF
  __int128 v20; // [rsp+50h] [rbp-39h] BYREF
  _QWORD v21[3]; // [rsp+60h] [rbp-29h] BYREF
  _OWORD v22[2]; // [rsp+78h] [rbp-11h] BYREF
  _OWORD pData[2]; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v21[2] = -2LL;
  v19.m128i_i64[0] = (__int64)L"userId";
  v19.m128i_i64[1] = 6LL;
  *(_QWORD *)&v20 = L"baseData";
  *((_QWORD *)&v20 + 1) = 8LL;
  v21[0] = L"data";
  v21[1] = 4LL;
  v6 = (char *)this + 8;
  v18[0] = (Microsoft::Diagnostics::ITriggerInst *)((char *)this + 8);
  LODWORD(v18[1]) = 0;
  v7 = JsonBuilder::find<>((__int64)this + 8, v22, (__int64)v18, (__int64)v21);
  v8 = JsonBuilder::find<>((__int64)v6, pData, (__int64)v7, (__int64)&v20);
  JsonBuilder::find<>((__int64)v6, &v20, (__int64)v8, (__int64)&v19);
  if ( DWORD2(v20) )
  {
    v9 = *(_QWORD *)v20 + 4LL * DWORD2(v20);
    if ( *(_BYTE *)(v9 + 7) == 0xF5 )
    {
      *(_OWORD *)v18 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                    pData,
                                    v9);
      v10 = 1;
    }
    else
    {
      v19 = 0uLL;
      *(_OWORD *)v18 = 0uLL;
      v10 = 0;
    }
    if ( !v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        921LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v11 = (__int64 *)std::wstring::wstring((__int64)v22, v18[0], (unsigned __int64)v18[1]);
    v12 = (__int64)v11;
    if ( (unsigned __int64)v11[3] >= 8 )
      v12 = *v11;
    v13 = v11[2];
    v19.m128i_i64[0] = v12;
    v19.m128i_i64[1] = v13;
    Microsoft::Diagnostics::XTokenIdentityProvider::GetIdentityProperty(a2, v18, a3, &v19);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( !v18[0] && hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8A89, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)this + 36, v18);
    if ( v18[1] )
      std::_Ref_count_base::_Decref(v18[1]);
  }
  else if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x101uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B8ABD, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
