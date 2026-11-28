/*
 * XREFs of ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@0@Z @ 0x1800C3D50
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C3954 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180006DD4 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapSz@D@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapSz@D@@444@Z @ 0x18000C0AC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapSz@D@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1800161F0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x180075190 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?at@?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUAggregateField@Diagnostics@Microsoft@@_K@Z @ 0x1800C47B8 (-at@-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Mic.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800C53F0 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D94D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F5A30 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ?_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022FBEC (-_to_string@FieldAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802478C0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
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
  char v22; // al
  unsigned int v23; // edx
  const wchar_t *v24; // rax
  const wchar_t *v25; // rax
  const wchar_t *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  const wchar_t *v30; // rax
  unsigned int v31; // eax
  int v32; // ecx
  const wchar_t *v33; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v34; // [rsp+58h] [rbp-A8h] BYREF
  void **v35; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  char v38; // [rsp+88h] [rbp-78h]
  const char *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+A0h] [rbp-60h]
  char v42; // [rsp+A8h] [rbp-58h]
  const wchar_t *v43; // [rsp+B0h] [rbp-50h] BYREF
  const wchar_t *v44; // [rsp+B8h] [rbp-48h] BYREF
  const wchar_t *v45; // [rsp+C0h] [rbp-40h] BYREF
  const wchar_t *v46; // [rsp+C8h] [rbp-38h] BYREF
  void *v47[6]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v48; // [rsp+100h] [rbp+0h]
  __m128i v49; // [rsp+110h] [rbp+10h] BYREF
  char *v50[3]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v51; // [rsp+138h] [rbp+38h]
  char *v52[4]; // [rsp+140h] [rbp+40h] BYREF
  char *v53[4]; // [rsp+160h] [rbp+60h] BYREF
  char *v54[4]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  if ( *(_DWORD *)&CallbackContext > 4u && (qword_180378218 & 1) != 0 && (qword_180378220 & 1) == qword_180378220 )
  {
    v33 = (const wchar_t *)*((_QWORD *)a2 + 91);
    v5 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, &v49) + 8);
    v34.m128i_i64[0] = *(_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2, v47);
    v34.m128i_i16[4] = 2 * v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>>(
      v34.m128i_i64[0],
      byte_18032E33B,
      v6,
      v7,
      v34.m128i_i64,
      (__int64)&v33);
  }
  v8 = (char *)a2 + 752;
  if ( (((*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) ^ (*((_QWORD *)a2 + 95) - *((_QWORD *)a2 + 94))) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
      (const char *)0x8007000DLL);
    __debugbreak();
  }
  for ( i = 0LL; i < (__int64)(*((_QWORD *)a3 + 95) - *((_QWORD *)a3 + 94)) >> 5; ++i )
  {
    v10 = (unsigned __int8 *)std::vector<Microsoft::Diagnostics::AggregateField>::at((char *)a3 + 752, i);
    v34 = *(__m128i *)(v10 + 8);
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(v34, 8)) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v11 = std::vector<Microsoft::Diagnostics::AggregateField>::at(v8, i);
    v48 = *(__m128i *)(v11 + 8);
    v12 = _mm_cvtsi128_si32(_mm_srli_si128(v48, 8));
    if ( !v12 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80070490LL);
      __debugbreak();
    }
    v13 = *(_QWORD *)v48.m128i_i64[0];
    v14 = *(_QWORD *)v34.m128i_i64[0];
    if ( *(_BYTE *)(*(_QWORD *)v34.m128i_i64[0] + 4LL * v34.m128i_u32[2] + 7) != *(_BYTE *)(*(_QWORD *)v48.m128i_i64[0]
                                                                                          + 4LL * v12
                                                                                          + 7) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xDB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007070CLL);
      __debugbreak();
    }
    v15 = *(_DWORD *)(v14 + 4LL * v34.m128i_u32[2] + 4);
    v16 = *(_DWORD *)(v13 + 4LL * v12 + 4);
    v17 = (unsigned __int16 *)(v13 + 4 * (v12 + 3LL));
    if ( (v15 & 0xFFFFFFu) >= (unsigned __int64)(v16 & 0xFFFFFF) )
      v15 = v16;
    v18 = utl::_WcharTraitsBase<wchar_t>::compare(v14 + 4LL * v34.m128i_u32[2] + 12, v17, v15 & 0xFFFFFF);
    v20 = retaddr;
    if ( !v18 )
      v18 = v19;
    if ( v18 )
      goto LABEL_43;
    v50[2] = 0LL;
    v51 = 15LL;
    LOBYTE(v50[0]) = 0;
    if ( !*(_DWORD *)&CallbackContext
      || (qword_180378218 & 1) == 0
      || (v21 = 1, (qword_180378220 & 1) != qword_180378220) )
    {
      v21 = 0;
    }
    if ( v21 )
    {
      lpMem = 0LL;
      v37 = 0LL;
      v38 = 0;
      v39 = "\r\n";
      v40 = 2LL;
      v41 = 2;
      v42 = 0;
      v35 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v35);
      std::string::assign(v50, v47[2], (size_t)v47[3]);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
    }
    if ( *v10 >= 7u )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x80004001LL);
LABEL_43:
      wil::details::in1diag3::Throw_Hr(
        v20,
        (void *)0xDC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)0x8007000DLL);
      __debugbreak();
    }
    ((void (__fastcall *)(unsigned __int8 *, __int64, struct Microsoft::Diagnostics::ITriggerInst *))(&Microsoft::Diagnostics::TriggerAggregator::k_fieldAggregationFunctions)[*v10])(
      v10,
      v11,
      a3);
    if ( !*(_DWORD *)&CallbackContext
      || (qword_180378218 & 1) == 0
      || (v22 = 1, (qword_180378220 & 1) != qword_180378220) )
    {
      v22 = 0;
    }
    if ( v22 )
    {
      v49 = *(__m128i *)(v10 + 8);
      v23 = _mm_cvtsi128_si32(_mm_srli_si128(v49, 8));
      std::wstring::wstring(
        v54,
        (void *)(*(_QWORD *)v49.m128i_i64[0] + 12LL + 4LL * v23),
        *(_DWORD *)(*(_QWORD *)v49.m128i_i64[0] + 4LL * v23 + 4) & 0xFFFFFF);
      lpMem = 0LL;
      v37 = 0LL;
      v38 = 0;
      v39 = "\r\n";
      v40 = 2LL;
      v41 = 2;
      v42 = 0;
      v35 = &UtcJsonRenderer::`vftable';
      JsonRenderer::Render((JsonRenderer *)&v35);
      std::string::string(v53, v47[4], (size_t)v47[5]);
      JsonRenderer::Render((JsonRenderer *)&v35);
      std::string::string(v52, v47[0], (size_t)v47[1]);
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 1LL) )
      {
        v24 = (const wchar_t *)v53;
        if ( v53[3] >= (char *)0x10 )
          v24 = (const wchar_t *)v53[0];
        v33 = v24;
        v25 = (const wchar_t *)v52;
        if ( v52[3] >= (char *)0x10 )
          v25 = (const wchar_t *)v52[0];
        v43 = v25;
        v26 = (const wchar_t *)v50;
        if ( v51 >= 0x10 )
          v26 = (const wchar_t *)v50[0];
        v44 = v26;
        v45 = (const wchar_t *)Microsoft::Diagnostics::FieldAggregationMode::_to_string((Microsoft::Diagnostics::FieldAggregationMode *)v10);
        v30 = (const wchar_t *)v54;
        if ( v54[3] >= (char *)8 )
          v30 = (const wchar_t *)v54[0];
        v46 = v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v27,
          byte_18032E38F,
          v28,
          v29,
          &v46,
          &v45,
          &v44,
          &v43,
          &v33);
      }
      std::string::_Tidy_deallocate(v52);
      std::string::_Tidy_deallocate(v53);
      JsonInternal::PodVectorBase::Deallocate(lpMem);
      std::wstring::_Tidy_deallocate((__int64)v54);
    }
    std::string::_Tidy_deallocate(v50);
  }
  v31 = *((_DWORD *)a3 + 206);
  v32 = v31 + 1;
  if ( v31 + 1 < v31 )
    v32 = -1;
  *((_DWORD *)a3 + 206) = v32;
}
