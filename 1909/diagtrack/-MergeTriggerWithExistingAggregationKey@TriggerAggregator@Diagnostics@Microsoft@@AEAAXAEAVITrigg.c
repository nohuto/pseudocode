/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1801D151C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D06EC (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F5A8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180045D88 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180046B88 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18004CE4C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     TraceLoggingProviderEnabled @ 0x180050BE0 (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x18005F64C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800B1698 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801C86E0 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801F8998 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        Microsoft::Diagnostics::TriggerAggregator *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _QWORD *v9; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  unsigned __int8 *v12; // rdi
  __int64 v13; // r12
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // r8d
  __int64 v19; // r9
  int v20; // edx
  __int64 v21; // r10
  int v22; // eax
  int v23; // r11d
  wil::details::in1diag3 *v24; // rcx
  unsigned int v25; // edx
  const WCHAR *v26; // rdx
  const CHAR *v27; // rax
  const CHAR *v28; // rdx
  const CHAR *v29; // rdx
  const CHAR *v30; // rdx
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  unsigned int v33; // eax
  int v34; // ecx
  __m128i pData_8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v36; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v37; // [rsp+58h] [rbp-B0h]
  const void *v38; // [rsp+68h] [rbp-A0h]
  size_t v39[5]; // [rsp+70h] [rbp-98h]
  __m128i v40; // [rsp+98h] [rbp-70h]
  __m128i v41; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-50h]
  LPCSTR psz[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v44; // [rsp+D8h] [rbp-30h]
  LPCSTR v45[4]; // [rsp+E0h] [rbp-28h] BYREF
  LPCSTR v46[4]; // [rsp+100h] [rbp-8h] BYREF
  LPCWSTR pwsz[5]; // [rsp+120h] [rbp+18h] BYREF
  void **pData; // [rsp+148h] [rbp+40h] BYREF
  void *lpMem; // [rsp+150h] [rbp+48h]
  __int64 v50; // [rsp+158h] [rbp+50h]
  char v51; // [rsp+160h] [rbp+58h]
  __int128 v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+178h] [rbp+70h]
  _DWORD v54[2]; // [rsp+180h] [rbp+78h] BYREF
  __m128i *p_pData_8; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+190h] [rbp+88h]
  _BYTE v57[32]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v58[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v59[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v60[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v61[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v62[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v42 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
  {
    v5 = *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v41) + 1);
    v6 = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v36);
    *(_QWORD *)&v52 = v54;
    *((_QWORD *)&v52 + 1) = 2LL;
    v53 = v6;
    v54[0] = 2 * v5;
    v54[1] = 0;
    pData_8.m128i_i64[0] = *((_QWORD *)a2 + 91);
    p_pData_8 = &pData_8;
    v56 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E84EC, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v9 = (_QWORD *)((char *)a2 + 752);
  v10 = (__int64)(*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) >> 5;
  if ( v10 != (__int64)(*((_QWORD *)a2 + 95) - *((_QWORD *)a2 + 94)) >> 5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      205LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v11 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      v12 = (unsigned __int8 *)std::vector<Microsoft::Diagnostics::AggregateField>::at((_QWORD *)a3 + 94, v11);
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
      v13 = std::vector<Microsoft::Diagnostics::AggregateField>::at(v9, v11);
      v40 = *(__m128i *)(v13 + 8);
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(v40, 8));
      if ( !v14 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          216LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v15 = *(_QWORD *)pData_8.m128i_i64[0];
      v16 = v14;
      v17 = *(_QWORD *)v40.m128i_i64[0];
      if ( *(_BYTE *)(*(_QWORD *)pData_8.m128i_i64[0] + 4LL * pData_8.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v40.m128i_i64[0] + 4LL * v14 + 7) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          219LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x8007070CLL);
        __debugbreak();
      }
      v18 = *(_DWORD *)(v15 + 4LL * pData_8.m128i_u32[2] + 4);
      v19 = v15 + 4LL * pData_8.m128i_u32[2];
      v20 = *(_DWORD *)(v17 + 4 * v16 + 4);
      v21 = v17 + 4 * v16;
      if ( (v18 & 0xFFFFFFu) >= (unsigned __int64)(v20 & 0xFFFFFF) )
        v18 = v20;
      v22 = std::_WChar_traits<wchar_t>::compare((char *)(v19 + 12), (char *)(v21 + 12), v18 & 0xFFFFFF);
      v24 = retaddr;
      if ( !v22 )
        v22 = v23;
      if ( v22 )
        goto LABEL_36;
      psz[2] = 0LL;
      v44 = 15LL;
      LOBYTE(psz[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        *(_QWORD *)&v37 = "\r\n";
        *((_QWORD *)&v37 + 1) = 2LL;
        lpMem = 0LL;
        v50 = 0LL;
        v51 = 0;
        v52 = v37;
        LODWORD(v53) = 2;
        LOBYTE(v54[0]) = 0;
        pData = &UtcJsonRenderer::`vftable';
        JsonRenderer::Render((JsonRenderer *)&pData);
        std::string::assign((void **)psz, v38, v39[0]);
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
        v41 = *(__m128i *)(v12 + 8);
        v25 = _mm_cvtsi128_si32(_mm_srli_si128(v41, 8));
        std::wstring::wstring(
          (__int64)pwsz,
          (const void *)(*(_QWORD *)v41.m128i_i64[0] + 12LL + 4LL * v25),
          *(_DWORD *)(*(_QWORD *)v41.m128i_i64[0] + 4LL * v25 + 4) & 0xFFFFFF);
        v39[1] = (size_t)"\r\n";
        v39[2] = 2LL;
        lpMem = 0LL;
        v50 = 0LL;
        v51 = 0;
        v52 = *(_OWORD *)&v39[1];
        LODWORD(v53) = 2;
        LOBYTE(v54[0]) = 0;
        pData = &UtcJsonRenderer::`vftable';
        JsonRenderer::Render((JsonRenderer *)&pData);
        std::string::string((__int64)v46, (const void *)v39[3], v39[4]);
        JsonRenderer::Render((JsonRenderer *)&pData);
        std::string::string((__int64)v45, (const void *)v36, *((size_t *)&v36 + 1));
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 1uLL) )
        {
          v26 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v26 = pwsz[0];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v26);
          v27 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v12);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v27);
          v28 = (const CHAR *)psz;
          if ( v44 >= 0x10 )
            v28 = psz[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v28);
          v29 = (const CHAR *)v45;
          if ( v45[3] >= (LPCSTR)0x10 )
            v29 = v45[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v29);
          v30 = (const CHAR *)v46;
          if ( v46[3] >= (LPCSTR)0x10 )
            v30 = v46[0];
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v30);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E846C, v31, v32, 7u, (EVENT_DATA_DESCRIPTOR *)v57);
        }
        std::string::_Tidy_deallocate((__int64)v45);
        std::string::_Tidy_deallocate((__int64)v46);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      if ( ++v11 >= (__int64)(*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) >> 5 )
        goto LABEL_32;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      231LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
LABEL_36:
    wil::details::in1diag3::Throw_Hr(
      v24,
      220LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
LABEL_32:
  v33 = *((_DWORD *)a3 + 206);
  v34 = v33 + 1;
  if ( v33 + 1 < v33 )
    v34 = -1;
  *((_DWORD *)a3 + 206) = v34;
}
