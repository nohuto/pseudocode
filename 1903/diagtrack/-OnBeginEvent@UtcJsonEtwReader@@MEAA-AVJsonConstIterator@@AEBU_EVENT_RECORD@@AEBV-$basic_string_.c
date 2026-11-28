/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801C4320
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180023B3B (memcpy_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072628 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18009AD10 (-GetCommonSchemaVersionString@LifetimeManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string_view@.c)
 *     ?ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A7834 (-ShouldUploadToOneCollector@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x1801B8018 (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C7844 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7920 (-Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C88F0 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA?AUto_wchars_result@0@PEA_W0_KH@Z @ 0x1801F82DC (--$_ToCharsU64@Uto_wchars_result@utl@@_W@utl@@YA-AUto_wchars_result@0@PEA_W0_KH@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z @ 0x1801F85B0 (--$guid_to_string_upper@_W@tlx@@YAIPEA_WAEBU_GUID@@_N@Z.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x1801FC5D4 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  Microsoft::Diagnostics::AggregateEventMetadata *v9; // rcx
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rdi
  __int128 v14; // xmm0
  __int128 v15; // xmm0
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm0
  __m128i v19; // xmm1
  bool ShouldUploadToOneCollector; // al
  const struct _EVENT_RECORD *v21; // rdx
  __int128 v22; // xmm0
  __int64 v23; // rcx
  int v24; // r9d
  char *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  __int64 v29; // r9
  __int64 v30; // rbx
  size_t v31; // rsi
  __int128 v32; // xmm0
  __int64 v33; // rax
  size_t v34; // rdi
  _WORD *v35; // rbx
  int v36; // r9d
  const wchar_t *v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // r8
  __int64 v40; // rax
  _BYTE *v41; // r13
  __int128 v42; // xmm0
  _OWORD *result; // rax
  __int128 v44; // [rsp+40h] [rbp-A9h] BYREF
  __int128 v45; // [rsp+50h] [rbp-99h] BYREF
  __int128 v46; // [rsp+60h] [rbp-89h] BYREF
  __int64 v47; // [rsp+70h] [rbp-79h] BYREF
  _OWORD *v48; // [rsp+78h] [rbp-71h]
  _OWORD Src[2]; // [rsp+80h] [rbp-69h] BYREF
  __int16 v50; // [rsp+A0h] [rbp-49h]
  char v51; // [rsp+A2h] [rbp-47h]
  char v52[8]; // [rsp+A8h] [rbp-41h] BYREF
  _WORD v53[20]; // [rsp+B0h] [rbp-39h] BYREF
  char v54[8]; // [rsp+D8h] [rbp-11h] BYREF

  *(_QWORD *)(a1 + 292) = 0LL;
  *(_QWORD *)(a1 + 300) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_DWORD *)(a1 + 288) = a6;
  v9 = *(Microsoft::Diagnostics::AggregateEventMetadata **)(a1 + 376);
  v48 = a2;
  v47 = a5;
  if ( v9 )
    Microsoft::Diagnostics::AggregateEventMetadata::Reset(v9);
  *(_QWORD *)(a1 + 312) = a3;
  v46 = 0uLL;
  *(_OWORD *)(a1 + 320) = 0uLL;
  v10 = *(Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord **)(a1 + 368);
  *(_QWORD *)(a1 + 368) = 0LL;
  if ( v10 )
  {
    std::wstring::_Tidy_deallocate((__int64)v10 + 120);
    v11 = (std::_Ref_count_base *)*((_QWORD *)v10 + 14);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(v10);
    operator delete(v10);
  }
  v12 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v46 = v12;
  DWORD2(v46) = 0;
  *(_QWORD *)&v44 = L"a";
  *((_QWORD *)&v44 + 1) = 1LL;
  JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, (unsigned int)&v46, (__int64)&v44, 255, 0, 0LL);
  *(_QWORD *)&v44 = L"ext";
  *((_QWORD *)&v44 + 1) = 3LL;
  *(_OWORD *)(a1 + 104) = v45;
  JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, a1 + 104, (__int64)&v44, 255, 0, 0LL);
  *(_QWORD *)&v44 = L"utc";
  *((_QWORD *)&v44 + 1) = 3LL;
  *(_OWORD *)(a1 + 120) = v45;
  JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, a1 + 120, (__int64)&v44, 255, 0, 0LL);
  *(_QWORD *)&v44 = v12;
  DWORD2(v44) = 0;
  v13 = a1 + 136;
  *(_OWORD *)(a1 + 136) = v45;
  v14 = v44;
  DWORD2(v44) = 0;
  *(_QWORD *)&v44 = v12;
  *(_OWORD *)(a1 + 152) = v14;
  v15 = v44;
  DWORD2(v44) = 0;
  *(_QWORD *)&v44 = v12;
  *(_OWORD *)(a1 + 168) = v15;
  v16 = v44;
  DWORD2(v44) = 0;
  *(_QWORD *)&v44 = v12;
  *(_OWORD *)(a1 + 184) = v16;
  v17 = v44;
  DWORD2(v44) = 0;
  *(_QWORD *)&v44 = v12;
  *(_OWORD *)(a1 + 216) = v17;
  v18 = v44;
  *(_QWORD *)&v44 = L"ver";
  *((_QWORD *)&v44 + 1) = 3LL;
  *(_OWORD *)(a1 + 232) = v18;
  v19 = *(__m128i *)Microsoft::Diagnostics::LifetimeManager::GetCommonSchemaVersionString(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      &v45);
  JsonBuilder::AddValue(
    v12,
    (unsigned int)&v46,
    0,
    a1 + 104,
    (__int64)&v44,
    245,
    2 * _mm_srli_si128(v19, 8).m128i_u32[0],
    v19.m128i_i64[0]);
  ShouldUploadToOneCollector = Microsoft::Diagnostics::LifetimeManager::ShouldUploadToOneCollector((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_BYTE *)(a1 + 308) = ShouldUploadToOneCollector;
  if ( ShouldUploadToOneCollector )
  {
    *(_QWORD *)&v44 = L"metadata";
    *((_QWORD *)&v44 + 1) = 8LL;
    JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, a1 + 120, (__int64)&v44, 255, 0, 0LL);
    v22 = v45;
    *(_QWORD *)&v44 = *(_QWORD *)(a1 + 40);
    *(_OWORD *)(a1 + 216) = v45;
    DWORD2(v44) = 0;
    Src[0] = v22;
    v50 = 256;
    v51 = 0;
    Src[1] = v44;
    std::deque<UtcJsonEtwReader::SchemaContext>::push_back(a1 + 248, Src);
  }
  if ( (unsigned int)TraceLogging::IsTraceLoggingEvent((TraceLogging *)a3, v21) )
  {
    v23 = *(_QWORD *)(a4 + 8);
    v24 = *(_QWORD *)(a5 + 8) + 1;
    *(_QWORD *)&v44 = L"name";
    *((_QWORD *)&v44 + 1) = 4LL;
    v25 = (char *)JsonPushBackReserve(v12, a1 + 104, &v44, (unsigned int)(v23 + v24));
    memcpy_0(v25, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v26 = *(_QWORD *)(a4 + 8);
    v27 = v47;
    *(_WORD *)&v25[2 * v26] = 46;
    memcpy_0(&v25[2 * v26 + 2], *(const void **)v27, 2LL * *(_QWORD *)(v27 + 8));
  }
  else
  {
    v28 = (_QWORD *)utl::_ToCharsU64<utl::to_wchars_result,wchar_t>(&v45, Src, v52, *(unsigned __int16 *)(a3 + 40));
    v29 = *(unsigned __int8 *)(a3 + 42);
    v30 = (__int64)(*v28 - (_QWORD)Src) >> 1;
    v31 = (unsigned int)v30;
    *(_WORD *)((char *)Src + v31 * 2) = 0;
    v32 = *(_OWORD *)utl::_ToCharsU64<utl::to_wchars_result,wchar_t>(&v44, v53, v54, v29);
    *(_QWORD *)&v44 = L"name";
    v33 = (unsigned int)((__int64)(v32 - (_QWORD)v53) >> 1);
    v34 = 2 * v33;
    v53[v33] = 0;
    *((_QWORD *)&v44 + 1) = 4LL;
    v35 = (_WORD *)JsonPushBackReserve(v12, a1 + 104, &v44, (unsigned int)(v33 + v30 + 38));
    tlx::guid_to_string_upper<wchar_t>(v35, a3 + 24);
    v35[36] = 46;
    v35 += 37;
    memcpy_0(v35, Src, v31 * 2);
    v35[v31] = 95;
    memcpy_0(&v35[v31 + 1], v53, v34);
    v13 = a1 + 136;
  }
  v47 = *(_QWORD *)(a1 + 48);
  *((_QWORD *)&v44 + 1) = 4LL;
  *(_QWORD *)&v44 = L"time";
  JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, a1 + 104, (__int64)&v44, 250, 8, (__int64)&v47);
  v36 = a6;
  if ( (a6 & 0x2000000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      v37 = L"aId";
      if ( (a6 & 0x4000000) != 0 )
      {
        *(_QWORD *)&v46 = L"aId";
        *((_QWORD *)&v46 + 1) = 3LL;
        *(_QWORD *)&v44 = 16LL;
        *((_QWORD *)&v44 + 1) = a3 + 64;
        if ( a3 == -64 )
          goto LABEL_35;
        v45 = v44;
        UtcJsonEtwReader::PushBackPartAHash(a1, v13, &v46, &v45);
      }
      else
      {
        *(_QWORD *)&v44 = L"aId";
        *((_QWORD *)&v44 + 1) = 3LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, v13, (__int64)&v44, 251, 16, a3 + 64);
      }
      v36 = a6;
    }
    v38 = 0;
    if ( !*(_WORD *)(a3 + 84) )
      goto LABEL_30;
    v39 = *(_QWORD *)(a3 + 88);
    while ( *(_WORD *)(v39 + 16LL * v38 + 2) != 1 || *(_WORD *)(v39 + 16LL * v38 + 6) != 16 )
    {
      if ( ++v38 == *(unsigned __int16 *)(a3 + 84) )
        goto LABEL_30;
    }
    v40 = *(_QWORD *)(v39 + 16LL * v38 + 8);
    v37 = L"raId";
    if ( (v36 & 0x4000000) == 0 )
    {
      *(_QWORD *)&v44 = L"raId";
      *((_QWORD *)&v44 + 1) = 4LL;
      JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, v13, (__int64)&v44, 251, 16, v40);
      goto LABEL_30;
    }
    *(_QWORD *)&v46 = L"raId";
    *((_QWORD *)&v46 + 1) = 4LL;
    *(_QWORD *)&v44 = 16LL;
    *((_QWORD *)&v44 + 1) = v40;
    if ( v40 )
    {
      v45 = v44;
      UtcJsonEtwReader::PushBackPartAHash(a1, v13, &v46, &v45);
      goto LABEL_30;
    }
LABEL_35:
    _o_terminate(v37);
    JUMPOUT(0x1801C4AA3LL);
  }
LABEL_30:
  v41 = (_BYTE *)(a3 + 45);
  if ( *v41 )
  {
    *(_QWORD *)&v44 = L"op";
    *((_QWORD *)&v44 + 1) = 2LL;
    JsonBuilder::AddValue(v12, (unsigned int)&v45, 0, v13, (__int64)&v44, 246, 1, (__int64)v41);
  }
  *(_QWORD *)&v46 = L"data";
  *(_QWORD *)&v44 = v12;
  DWORD2(v44) = 0;
  *((_QWORD *)&v46 + 1) = 4LL;
  v45 = v44;
  JsonBuilder::AddValue(v12, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v46, 255, 0, 0LL);
  v42 = v44;
  result = v48;
  *(_OWORD *)(a1 + 200) = v44;
  *result = v42;
  return result;
}
