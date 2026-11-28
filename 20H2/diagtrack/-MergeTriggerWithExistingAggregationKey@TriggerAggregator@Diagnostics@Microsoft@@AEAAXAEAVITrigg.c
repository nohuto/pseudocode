/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800D0608
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0244 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000665C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@444@Z @ 0x18000BD24 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800C3F30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800CF240 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800D1160 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800F43B0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022F42C (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802476F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey(
        Microsoft::Diagnostics::TriggerAggregator *this,
        struct Microsoft::Diagnostics::ITriggerInst *a2,
        struct Microsoft::Diagnostics::ITriggerInst *a3)
{
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  char *v8; // r15
  unsigned __int64 i; // rbx
  unsigned __int8 *v10; // rdi
  __int64 v11; // r12
  unsigned int v12; // edx
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // r8d
  int v16; // r11d
  unsigned __int16 *v17; // rdx
  int v18; // eax
  int v19; // r10d
  wil::details::in1diag3 *v20; // rcx
  char v21; // al
  __int64 v22; // r9
  char v23; // al
  unsigned int v24; // edx
  __int64 v25; // r9
  __int64 v26; // r9
  const wchar_t *v27; // rax
  const wchar_t *v28; // rax
  const wchar_t *v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  const wchar_t *v33; // rax
  unsigned int v34; // eax
  int v35; // ecx
  const wchar_t *v36; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v37; // [rsp+58h] [rbp-A8h] BYREF
  void **v38; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+80h] [rbp-80h]
  char v41; // [rsp+88h] [rbp-78h]
  const char *v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+A0h] [rbp-60h]
  char v45; // [rsp+A8h] [rbp-58h]
  const wchar_t *v46; // [rsp+B0h] [rbp-50h] BYREF
  const wchar_t *v47; // [rsp+B8h] [rbp-48h] BYREF
  const wchar_t *v48; // [rsp+C0h] [rbp-40h] BYREF
  const wchar_t *v49; // [rsp+C8h] [rbp-38h] BYREF
  void *v50[6]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v51; // [rsp+100h] [rbp+0h]
  __m128i v52; // [rsp+110h] [rbp+10h] BYREF
  char *v53[3]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v54; // [rsp+138h] [rbp+38h]
  char *v55[4]; // [rsp+140h] [rbp+40h] BYREF
  char *v56[4]; // [rsp+160h] [rbp+60h] BYREF
  char *v57[4]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( *(_DWORD *)&CallbackContext > 4u && (qword_18037D248 & 1) != 0 && (qword_18037D250 & 1) == qword_18037D250 )
  {
    v36 = (const wchar_t *)*((_QWORD *)a2 + 91);
    v5 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v52) + 8);
    v37.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v50);
    v37.m128i_i16[4] = 2 * v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v37.m128i_i64[0],
      byte_180332410,
      v6,
      v7,
      v37.m128i_i64,
      (__int64)&v36);
  }
  v8 = (char *)a2 + 752;
  if ( (((*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) ^ (*((_QWORD *)a2 + 95) - *((_QWORD *)a2 + 94))) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      205LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  for ( i = 0LL; i < (__int64)(*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) >> 5; ++i )
  {
    v10 = (unsigned __int8 *)std::vector<Microsoft::Diagnostics::AggregateField>::at((char *)a3 + 752, i);
    v37 = *(__m128i *)(v10 + 8);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v37, 8)) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        212LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v11 = std::vector<Microsoft::Diagnostics::AggregateField>::at(v8, i);
    v51 = *(__m128i *)(v11 + 8);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 8));
    if ( !v12 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        216LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v13 = *(_QWORD *)v51.m128i_i64[0];
    v14 = *(_QWORD *)v37.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v37.m128i_i64[0] + 4LL * v37.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v51.m128i_i64[0]
                                                                                          + 4LL * v12
                                                                                          + 7) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        219LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007070CLL);
      __debugbreak();
    }
    v15 = *(_DWORD *)(v14 + 4LL * v37.m128i_u32[2] + 4);
    v16 = *(_DWORD *)(v13 + 4LL * v12 + 4);
    v17 = (unsigned __int16 *)(v13 + 4 * (v12 + 3LL));
    if ( (v15 & 0xFFFFFFu) >= (unsigned __int64)(v16 & 0xFFFFFF) )
      v15 = v16;
    v18 = utl::_WcharTraitsBase<wchar_t>::compare(v14 + 4LL * v37.m128i_u32[2] + 12, v17, v15 & 0xFFFFFF);
    v20 = retaddr;
    if ( !v18 )
      v18 = v19;
    if ( v18 )
      goto LABEL_43;
    v53[2] = 0LL;
    v54 = 15LL;
    LOBYTE(v53[0]) = 0;
    if ( !*(_DWORD *)&CallbackContext
      || (qword_18037D248 & 1) == 0
      || (v21 = 1, (qword_18037D250 & 1) != qword_18037D250) )
    {
      v21 = 0;
    }
    if ( v21 )
    {
      lpMem = 0LL;
      v40 = 0LL;
      v41 = 0;
      v42 = "\r\n";
      v43 = 2LL;
      v44 = 2;
      v45 = 0;
      v38 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v38);
      std::string::assign(v53, v50[2], (size_t)v50[3]);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    if ( *v10 >= 7u )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        231LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL);
LABEL_43:
      wil::details::in1diag3::Throw_Hr(
        v20,
        220LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007000DLL);
      __debugbreak();
    }
    ((void (__fastcall *)(unsigned __int8 *, __int64, struct Microsoft::Diagnostics::ITriggerInst *))(&Microsoft::Diagnostics::TriggerAggregator::k_fieldAggregationFunctions)[*v10])(
      v10,
      v11,
      a3);
    if ( !*(_DWORD *)&CallbackContext
      || (qword_18037D248 & 1) == 0
      || (v23 = 1, (qword_18037D250 & 1) != qword_18037D250) )
    {
      v23 = 0;
    }
    if ( v23 )
    {
      v52 = *(__m128i *)(v10 + 8);
      v24 = _mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
      std::wstring::wstring(
        v57,
        (void *)(*(_QWORD *)v52.m128i_i64[0] + 12LL + 4LL * v24),
        *(_DWORD *)(*(_QWORD *)v52.m128i_i64[0] + 4LL * v24 + 4) & 0xFFFFFF,
        v22);
      lpMem = 0LL;
      v40 = 0LL;
      v41 = 0;
      v42 = "\r\n";
      v43 = 2LL;
      v44 = 2;
      v45 = 0;
      v38 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v38);
      std::string::string(v56, v50[4], (size_t)v50[5], v25);
      JsonRenderer::Render((JsonRenderer *)&v38);
      std::string::string(v55, v50[0], (size_t)v50[1], v26);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v27 = (const wchar_t *)v56;
        if ( v56[3] >= (char *)0x10 )
          v27 = (const wchar_t *)v56[0];
        v36 = v27;
        v28 = (const wchar_t *)v55;
        if ( v55[3] >= (char *)0x10 )
          v28 = (const wchar_t *)v55[0];
        v46 = v28;
        v29 = (const wchar_t *)v53;
        if ( v54 >= 0x10 )
          v29 = (const wchar_t *)v53[0];
        v47 = v29;
        v48 = (const wchar_t *)Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v10);
        v33 = (const wchar_t *)v57;
        if ( v57[3] >= (char *)8 )
          v33 = (const wchar_t *)v57[0];
        v49 = v33;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v30,
          byte_180332390,
          v31,
          v32,
          &v49,
          &v48,
          &v47,
          &v46,
          &v36);
      }
      std::string::_Tidy_deallocate(v55);
      std::string::_Tidy_deallocate(v56);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::wstring::_Tidy_deallocate(v57);
    }
    std::string::_Tidy_deallocate(v53);
  }
  v34 = *((_DWORD *)a3 + 206);
  v35 = v34 + 1;
  if ( v34 + 1 < v34 )
    v35 = -1;
  *((_DWORD *)a3 + 206) = v35;
}
