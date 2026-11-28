/*
 * XREFs of ?InputAggregatorEvent@UtcManaged@Diagnostics@Microsoft@@QEAAX$$QEAUAggregatorEvent@23@@Z @ 0x1800F8A0C
 * Callers:
 *     ?DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F2268 (-DrainEventsOnShutdown@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800F24F4 (-EventThreadProc@ManagedAggregatorManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18005545C (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180059444 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ??$_Emplace_reallocate@VJsonConstIterator@@@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@QEAAPEAVJsonConstIterator@@QEAV2@$$QEAV2@@Z @ 0x1800BA8E0 (--$_Emplace_reallocate@VJsonConstIterator@@@-$vector@VJsonConstIterator@@V-$allocator@VJsonConst.c)
 *     ?Invoke_ProcessNextEvent@UtcManaged@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F8D38 (-Invoke_ProcessNextEvent@UtcManaged@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801F79EC (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F7AFC (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x1801F8B1C (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcManaged::InputAggregatorEvent(_QWORD *this, __int64 *a2)
{
  char *v3; // rbx
  __int64 v4; // r10
  int v5; // r9d
  int v6; // r8d
  char v7; // al
  void *v8; // rcx
  _OWORD *v9; // rax
  _OWORD *v10; // rdx
  int Impl; // eax
  char v12; // dl
  unsigned int v13; // eax
  __int64 v14; // rdx
  __m128i *Unchecked; // rax
  __m128i v16; // xmm0
  __int64 v17; // r10
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 result; // rax
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-89h] BYREF
  __int128 v22; // [rsp+48h] [rbp-79h] BYREF
  void **v23; // [rsp+58h] [rbp-69h] BYREF
  void *lpMem[2]; // [rsp+60h] [rbp-61h] BYREF
  char v25; // [rsp+70h] [rbp-51h]
  __int128 v26; // [rsp+78h] [rbp-49h]
  int v27; // [rsp+88h] [rbp-39h]
  char v28; // [rsp+90h] [rbp-31h]
  __int64 v29; // [rsp+98h] [rbp-29h]
  __int128 v30; // [rsp+A0h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+B8h] [rbp-9h] BYREF
  _DWORD *v32; // [rsp+D8h] [rbp+17h]
  __int64 v33; // [rsp+E0h] [rbp+1Fh]
  EVENT_DATA_DESCRIPTOR *v34; // [rsp+E8h] [rbp+27h]
  _DWORD v35[2]; // [rsp+F0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v29 = -2LL;
  v3 = (char *)(this + 35);
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 2);
  v6 = *((_DWORD *)a2 + 3);
  v7 = *((_BYTE *)a2 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  *((_BYTE *)a2 + 16) = 0;
  v8 = (void *)this[35];
  *(_QWORD *)v3 = v4;
  *((_DWORD *)v3 + 2) = v5;
  *((_DWORD *)v3 + 3) = v6;
  v3[16] = v7;
  JsonInternal::PodVectorBase::Deallocate(v8);
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"data";
  pData_8[1] = (EVENT_DATA_DESCRIPTOR *)4;
  *(_QWORD *)&v22 = v3;
  DWORD2(v22) = 0;
  v9 = JsonBuilder::find<>((__int64)v3, &v30, (__int64)&v22, (__int64)pData_8);
  v10 = (_OWORD *)this[39];
  if ( (_OWORD *)this[40] == v10 )
  {
    std::vector<JsonConstIterator>::_Emplace_reallocate<JsonConstIterator>(this + 38, v10, v9);
  }
  else
  {
    *v10 = *v9;
    this[39] += 16LL;
  }
  *((_DWORD *)this + 68) = GetCurrentThreadId();
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"a";
  pData_8[1] = (EVENT_DATA_DESCRIPTOR *)1;
  Impl = JsonBuilder::FindImpl(v3, 0LL, pData_8);
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)v3;
  LODWORD(pData_8[1]) = Impl;
  v22 = *(_OWORD *)pData_8;
  if ( Impl )
  {
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)v3;
    LODWORD(pData_8[1]) = 0;
    JsonBuilder::Splice<JsonBuilder::PredicateTrue>(
      (JsonBuilder *)v3,
      v12,
      (const struct JsonConstIterator *)&v22,
      (__int64)pData_8);
  }
  pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"name";
  pData_8[1] = (EVENT_DATA_DESCRIPTOR *)4;
  v13 = JsonBuilder::FindImpl(v3, 0LL, pData_8);
  if ( v13 )
  {
    v14 = *(_QWORD *)v3 + 4LL * v13;
    if ( *(_BYTE *)(v14 + 7) != 0xF5 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        61LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\managedhost\\utcmanaged.cpp",
        (const char *)0x8007070CLL);
      __debugbreak();
    }
    Unchecked = (__m128i *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                             &v30,
                             v14);
    v16 = *Unchecked;
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)Unchecked->m128i_i64[0];
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)_mm_srli_si128(v16, 8).m128i_u64[0];
    Microsoft::Diagnostics::UtcManaged::Invoke_ProcessNextEvent((_Mtx_t)this);
  }
  else
  {
    v17 = this[43];
    if ( (v17 & 0x3F) == 0 && TraceLoggingProviderEnabled((TraceLoggingHProvider)&dword_18037D340, 0, 0x400000000000uLL) )
    {
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)"\r\n";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)2;
      v23 = &JsonRenderer::`vftable';
      lpMem[0] = 0LL;
      lpMem[1] = 0LL;
      v25 = 0;
      v26 = *(_OWORD *)pData_8;
      v27 = 2;
      v28 = 0;
      JsonInternal::PodVector<char>::GrowTo((__int64)lpMem, 0x400u);
      v28 = 1;
      JsonRenderer::Render(&v23, pData_8, v3);
      if ( (unsigned int)dword_18037D340 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_18037D340, 0x400000000000uLL) )
      {
        v32 = v35;
        v33 = 2LL;
        v34 = pData_8[0];
        v35[0] = pData_8[1];
        v35[1] = 0;
        TlgWrite((TraceLoggingHProvider)&dword_18037D340, &unk_1802D9464, v18, v19, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
      v17 = this[43];
    }
    this[43] = v17 + 1;
  }
  *((_DWORD *)this + 68) = 0;
  result = this[38];
  this[39] = result;
  return result;
}
