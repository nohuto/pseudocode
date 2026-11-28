/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x18017574C
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180174A74 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18002D2D8 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x180046494 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x1800625AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x180161C78 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18016E140 (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?at@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z @ 0x180176984 (-at@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801957B0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18019617C (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        Microsoft::Diagnostics::TriggerAggregator *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 FullyQualifiedName; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  __int64 v8; // rdx
  char *v9; // r13
  int v10; // ebx
  __int64 v11; // rdi
  unsigned __int8 *v12; // r15
  __int64 v13; // r12
  unsigned int v14; // edx
  __int64 v15; // r9
  __int64 v16; // r10
  unsigned __int64 v17; // r8
  char *v18; // rdx
  unsigned __int64 v19; // rax
  int v20; // eax
  wil::details::in1diag3 *v21; // rcx
  unsigned int v22; // edx
  char v23; // al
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
  __int128 v34; // [rsp+48h] [rbp-C0h]
  const void *v35[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+68h] [rbp-A0h]
  const void *v37[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v38; // [rsp+88h] [rbp-80h] BYREF
  const void *v39[3]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v40; // [rsp+B0h] [rbp-58h] BYREF
  LPCSTR psz[3]; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v42; // [rsp+D8h] [rbp-30h]
  LPCSTR v43[4]; // [rsp+E0h] [rbp-28h] BYREF
  LPCSTR v44[4]; // [rsp+100h] [rbp-8h] BYREF
  LPCWSTR pwsz[5]; // [rsp+120h] [rbp+18h] BYREF
  void **pData; // [rsp+148h] [rbp+40h] BYREF
  void *lpMem; // [rsp+150h] [rbp+48h]
  __int64 v48; // [rsp+158h] [rbp+50h]
  char v49; // [rsp+160h] [rbp+58h]
  __int128 v50; // [rsp+168h] [rbp+60h] BYREF
  __m128i *p_pData_8; // [rsp+178h] [rbp+70h]
  int v52; // [rsp+180h] [rbp+78h]
  int v53; // [rsp+184h] [rbp+7Ch]
  _BYTE v54[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v55[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v56[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v57[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v58[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v59[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v39[2] = (const void *)-2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
    if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
      FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)&v50, (LPCWSTR)FullyQualifiedName);
    pData_8.m128i_i64[0] = *((_QWORD *)a2 + 58);
    p_pData_8 = &pData_8;
    v52 = 8;
    v53 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023744B, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v8 = (__int64)(*((_QWORD *)a3 + 62) - *((_QWORD *)a3 + 61)) >> 5;
  v9 = (char *)a2 + 488;
  if ( v8 != (__int64)(*((_QWORD *)a2 + 62) - *((_QWORD *)a2 + 61)) >> 5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      208LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  v10 = 0;
  v11 = 0LL;
  if ( v8 )
  {
    while ( 1 )
    {
      v12 = (unsigned __int8 *)std::vector<std::wstring>::at((char *)a3 + 488, v11);
      pData_8 = *(__m128i *)(v12 + 8);
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(pData_8, 8)) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          215LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v13 = std::vector<std::wstring>::at(v9, v11);
      v38 = *(__m128i *)(v13 + 8);
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 8));
      if ( !v14 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          219LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x80070490LL);
        __debugbreak();
      }
      v15 = *(_QWORD *)v38.m128i_i64[0];
      v16 = *(_QWORD *)pData_8.m128i_i64[0];
      if ( *(_BYTE *)(*(_QWORD *)pData_8.m128i_i64[0] + 4LL * pData_8.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v38.m128i_i64[0] + 4LL * v14 + 7) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          222LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
          (const char *)0x8007070CLL);
        __debugbreak();
      }
      v17 = *(_DWORD *)(v15 + 4LL * v14 + 4) & 0xFFFFFFLL;
      v18 = (char *)(v15 + 4 * (v14 + 3LL));
      v19 = *(_DWORD *)(v16 + 4LL * pData_8.m128i_u32[2] + 4) & 0xFFFFFFLL;
      if ( v19 >= v17 )
      {
        LOBYTE(v10) = v19 > v17;
      }
      else
      {
        v17 = *(_DWORD *)(v16 + 4LL * pData_8.m128i_u32[2] + 4) & 0xFFFFFFLL;
        v10 = -1;
      }
      v20 = utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
              (char *)(v16 + 4 * (pData_8.m128i_u32[2] + 3LL)),
              v18,
              v17);
      v21 = retaddr;
      if ( v20 )
        v10 = v20;
      if ( v10 )
        goto LABEL_43;
      v10 = 0;
      psz[2] = 0LL;
      v42 = 15LL;
      LOBYTE(psz[0]) = 0;
      if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 1uLL) )
      {
        *(_QWORD *)&v34 = "\r\n";
        *((_QWORD *)&v34 + 1) = 2LL;
        pData = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v48 = 0LL;
        v49 = 0;
        v50 = v34;
        LODWORD(p_pData_8) = 2;
        LOBYTE(v52) = 0;
        JsonRenderer::Render(&pData, v35, &pData_8);
        std::string::assign((void **)psz, v35[0], (size_t)v35[1]);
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
        v22 = _mm_cvtsi128_si32(_mm_srli_si128(v40, 8));
        std::wstring::wstring(
          (__int64)pwsz,
          (const void *)(*(_QWORD *)v40.m128i_i64[0] + 12LL + 4LL * v22),
          *(_DWORD *)(*(_QWORD *)v40.m128i_i64[0] + 4LL * v22 + 4) & 0xFFFFFF);
        *(_QWORD *)&v36 = "\r\n";
        *((_QWORD *)&v36 + 1) = 2LL;
        pData = &JsonRenderer::`vftable';
        lpMem = 0LL;
        v48 = 0LL;
        v49 = 0;
        v50 = v36;
        LODWORD(p_pData_8) = 2;
        LOBYTE(v52) = 0;
        JsonRenderer::Render(&pData, v37, &v40);
        std::string::string((__int64)v44, v37[0], (size_t)v37[1]);
        JsonRenderer::Render(&pData, v39, &v38);
        std::string::string((__int64)v43, v39[0], (size_t)v39[1]);
        if ( (unsigned int)hProvider > 4 )
        {
          if ( (qword_1802D0100 & 1) == 0 || (v23 = 1, (qword_1802D0108 & 1) != qword_1802D0108) )
            v23 = 0;
          if ( v23 )
          {
            v24 = (const WCHAR *)pwsz;
            if ( pwsz[3] >= (LPCWSTR)8 )
              v24 = pwsz[0];
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, v24);
            v25 = Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v12);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v25);
            v26 = (const CHAR *)psz;
            if ( v42 >= 0x10 )
              v26 = psz[0];
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v26);
            v27 = (const CHAR *)v43;
            if ( v43[3] >= (LPCSTR)0x10 )
              v27 = v43[0];
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v27);
            v28 = (const CHAR *)v44;
            if ( v44[3] >= (LPCSTR)0x10 )
              v28 = v44[0];
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v28);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802373CB, v29, v30, 7u, (EVENT_DATA_DESCRIPTOR *)v54);
          }
        }
        std::string::_Tidy_deallocate((__int64)v43);
        std::string::_Tidy_deallocate((__int64)v44);
        JsonInternal::PodVectorBase::Deallocate(lpMem);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      if ( ++v11 >= (unsigned __int64)((__int64)(*((_QWORD *)a3 + 62) - *((_QWORD *)a3 + 61)) >> 5) )
        goto LABEL_39;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      234LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x80004001LL);
LABEL_43:
    wil::details::in1diag3::Throw_Hr(
      v21,
      223LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
LABEL_39:
  v31 = *((_DWORD *)a3 + 140);
  v32 = v31 + 1;
  if ( v31 + 1 < v31 )
    v32 = -1;
  *((_DWORD *)a3 + 140) = v32;
}
