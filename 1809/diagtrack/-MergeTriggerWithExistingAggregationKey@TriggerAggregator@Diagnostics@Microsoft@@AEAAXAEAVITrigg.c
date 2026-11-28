/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801CA5EC
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C97BC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18004B8B8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     TraceLoggingProviderEnabled @ 0x180055BEC (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800BBE1C (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?compare@?$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z @ 0x1801B3F90 (-compare@-$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C1BD0 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F0A28 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        Microsoft::Diagnostics::TriggerAggregator *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  int v5; // ebx
  __int64 v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  __int64 v9; // rdx
  _QWORD *v10; // r15
  unsigned __int64 v11; // rbx
  unsigned __int8 *v12; // rdi
  __int64 v13; // r13
  unsigned int v14; // edx
  __int64 v15; // r8
  __int64 v16; // r10
  int v17; // r12d
  char *v18; // rdx
  int v19; // r8d
  int v20; // eax
  int v21; // r11d
  wil::details::in1diag3 *v22; // rcx
  unsigned int v23; // edx
  const WCHAR *v24; // rdx
  const CHAR *v25; // rax
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  const CHAR *v28; // rdx
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  unsigned int v31; // eax
  int v32; // ecx
  __m128i pData_8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v34; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+58h] [rbp-B0h]
  const void *v36[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v37; // [rsp+78h] [rbp-90h]
  const void *v38[2]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v39; // [rsp+98h] [rbp-70h] BYREF
  __m128i v40; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-50h]
  LPCSTR psz[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v43; // [rsp+D8h] [rbp-30h]
  LPCSTR v44[4]; // [rsp+E0h] [rbp-28h] BYREF
  LPCSTR v45[4]; // [rsp+100h] [rbp-8h] BYREF
  LPCWSTR pwsz[5]; // [rsp+120h] [rbp+18h] BYREF
  void **pData; // [rsp+148h] [rbp+40h] BYREF
  void *lpMem; // [rsp+150h] [rbp+48h]
  __int64 v49; // [rsp+158h] [rbp+50h]
  char v50; // [rsp+160h] [rbp+58h]
  __int128 v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+178h] [rbp+70h]
  _DWORD v53[2]; // [rsp+180h] [rbp+78h] BYREF
  __m128i *p_pData_8; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  _BYTE v56[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v57[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v58[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v59[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v60[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v61[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v41 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v5 = *((_DWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v40) + 2);
    v6 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v34);
    *(_QWORD *)&v51 = v53;
    *((_QWORD *)&v51 + 1) = 2LL;
    v52 = v6;
    v53[0] = 2 * v5;
    v53[1] = 0;
    pData_8.m128i_i64[0] = *((_QWORD *)a2 + 67);
    p_pData_8 = &pData_8;
    v55 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B9678, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v9 = (__int64)(*((_QWORD *)a3 + 71) - *((_QWORD *)a3 + 70)) >> 5;
  v10 = (_QWORD *)((char *)a2 + 560);
  if ( v9 != (__int64)(*((_QWORD *)a2 + 71) - *((_QWORD *)a2 + 70)) >> 5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      205LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v11 = 0LL;
  if ( v9 )
  {
    while ( 1 )
    {
      v12 = (unsigned __int8 *)std::vector<Microsoft::Diagnostics::AggregateField>::at((_QWORD *)a3 + 70, v11);
      pData_8 = *(__m128i *)(v12 + 8);
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(pData_8, 8)) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          212LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v13 = std::vector<Microsoft::Diagnostics::AggregateField>::at(v10, v11);
      v39 = *(__m128i *)(v13 + 8);
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
      if ( !v14 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          216LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v15 = *(_QWORD *)v39.m128i_i64[0];
      v16 = *(_QWORD *)pData_8.m128i_i64[0];
      if ( *(_BYTE *)(*(_QWORD *)pData_8.m128i_i64[0] + 4LL * pData_8.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v39.m128i_i64[0] + 4LL * v14 + 7) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          219LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x8007070CLL);
        __debugbreak();
      }
      v17 = *(_DWORD *)(v15 + 4LL * v14 + 4);
      v18 = (char *)(v15 + 12 + 4LL * v14);
      v19 = *(_DWORD *)(v16 + 4LL * pData_8.m128i_u32[2] + 4);
      if ( (v19 & 0xFFFFFFuLL) >= (v17 & 0xFFFFFFuLL) )
        v19 = v17;
      v20 = utl::_CharTraitsBase<wchar_t,unsigned short,wchar_t>::compare(
              (char *)(v16 + 4 * (pData_8.m128i_u32[2] + 3LL)),
              v18,
              v19 & 0xFFFFFF);
      v22 = retaddr;
      if ( !v20 )
        v20 = v21;
      if ( v20 )
        goto LABEL_36;
      psz[2] = 0LL;
      v43 = 15LL;
      LOBYTE(psz[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        *(_QWORD *)&v35 = "\r\n";
        *((_QWORD *)&v35 + 1) = 2LL;
        lpMem = 0LL;
        v49 = 0LL;
        v50 = 0;
        v51 = v35;
        LODWORD(v52) = 2;
        LOBYTE(v53[0]) = 0;
        pData = &UtcJsonRenderer::`vftable';
        JsonRenderer::Render(&pData, v36, &pData_8);
        std::string::assign((void **)psz, v36[0], (size_t)v36[1]);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
      }
      if ( *v12 >= 7u )
        break;
      ((void (__fastcall *)(unsigned __int8 *, __int64, struct Microsoft::Diagnostics::ITriggerInst *))(&Microsoft::Diagnostics::TriggerAggregator::k_fieldAggregationFunctions)[*v12])(
        v12,
        v13,
        a3);
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        v40 = *(__m128i *)(v12 + 8);
        v23 = _mm_cvtsi128_si32(_mm_srli_si128(v40, 8));
        std::wstring::wstring(
          (__int64)pwsz,
          (const void *)(*(_QWORD *)v40.m128i_i64[0] + 12LL + 4LL * v23),
          *(_DWORD *)(*(_QWORD *)v40.m128i_i64[0] + 4LL * v23 + 4) & 0xFFFFFF);
        *(_QWORD *)&v37 = "\r\n";
        *((_QWORD *)&v37 + 1) = 2LL;
        lpMem = 0LL;
        v49 = 0LL;
        v50 = 0;
        v51 = v37;
        LODWORD(v52) = 2;
        LOBYTE(v53[0]) = 0;
        pData = &UtcJsonRenderer::`vftable';
        JsonRenderer::Render(&pData, v38, &v40);
        std::string::string((__int64)v45, v38[0], (size_t)v38[1]);
        JsonRenderer::Render(&pData, &v34, &v39);
        std::string::string((__int64)v44, (const void *)v34, *((size_t *)&v34 + 1));
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v24 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v24 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v24);
          v25 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v12);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v25);
          v26 = (const CHAR *)psz;
          if ( v43 >= 0x10 )
            v26 = psz[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v26);
          v27 = (const CHAR *)v44;
          if ( v44[3] >= (LPCSTR)0x10 )
            v27 = v44[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v27);
          v28 = (const CHAR *)v45;
          if ( v45[3] >= (LPCSTR)0x10 )
            v28 = v45[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v28);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B95F8, v29, v30, 7u, (EVENT_DATA_DESCRIPTOR *)v56);
        }
        std::string::_Tidy_deallocate((__int64)v44);
        std::string::_Tidy_deallocate((__int64)v45);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      if ( ++v11 >= (__int64)(*((_QWORD *)a3 + 71) - *((_QWORD *)a3 + 70)) >> 5 )
        goto LABEL_32;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      231LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
LABEL_36:
    wil::details::in1diag3::Throw_Hr(
      v22,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
LABEL_32:
  v31 = *((_DWORD *)a3 + 158);
  v32 = v31 + 1;
  if ( v31 + 1 < v31 )
    v32 = -1;
  *((_DWORD *)a3 + 158) = v32;
}
