/*
 * XREFs of ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@1I@Z @ 0x180169B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x18001D9CD (memcpy_0.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005F790 (-IsCommonSchemaVersion3_0@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AC0 (--1AppIdKey@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18007AAEC (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@VArrayType@EnumDet.c)
 *     ?_Free_proxy@?$_Deque_alloc@U?$_Deque_base_types@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18007AF78 (-_Free_proxy@-$_Deque_alloc@U-$_Deque_base_types@U-$pair@VJsonConstIterator@@VArrayType@EnumDeta.c)
 *     ?_Tidy@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18007B04C (-_Tidy@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015892C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@IPEBX@Z @ 0x18016D114 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$cha.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@2@@Z @ 0x18016E19C (-push_back@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@st.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x18016E234 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??$_ToCharsU64@Uto_wchars_result@utl@@G@utl@@YA?AUto_wchars_result@0@PEAG0_KH@Z @ 0x180194FD8 (--$_ToCharsU64@Uto_wchars_result@utl@@G@utl@@YA-AUto_wchars_result@0@PEAG0_KH@Z.c)
 *     ??$guid_to_string_upper@G@tlx@@YAIPEAGAEBU_GUID@@_N@Z @ 0x1801952A8 (--$guid_to_string_upper@G@tlx@@YAIPEAGAEBU_GUID@@_N@Z.c)
 *     ?JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@I@Z @ 0x18019842C (-JsonPushBackReserve@@YAPEAGAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-$.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall UtcJsonEtwReader::OnBeginEvent(__int64 a1, _OWORD *a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v9; // rcx
  Microsoft::Diagnostics::AppIdKey *v10; // rbx
  std::_Ref_count_base *v11; // rcx
  _QWORD **v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  int v17; // ebx
  __int128 v18; // xmm0
  __int64 v19; // rdi
  bool IsCommonSchemaVersion3_0; // al
  __int16 v21; // dx
  __int64 v22; // rax
  __int128 v23; // xmm1
  const struct _EVENT_RECORD *v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r9
  char *v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rbx
  size_t v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rdi
  _WORD *v34; // rbx
  unsigned int v35; // eax
  __int64 v36; // r8
  __int64 v37; // rcx
  _BYTE *v38; // r13
  __int128 v39; // xmm1
  _OWORD *result; // rax
  __int128 v41; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v42[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+80h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  _WORD Src[20]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v48[8]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v49[20]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v50[8]; // [rsp+100h] [rbp+0h] BYREF

  v46 = -2LL;
  v45 = a2;
  v44 = a5;
  *(_DWORD *)(a1 + 312) = a6;
  *(_QWORD *)(a1 + 316) = 0LL;
  *(_QWORD *)(a1 + 324) = 0LL;
  v9 = *(_QWORD *)(a1 + 408);
  if ( v9 )
  {
    *(_QWORD *)v9 = 0LL;
    *(_DWORD *)(v9 + 8) = 0;
    *(_DWORD *)(v9 + 12) = -1;
    *(_BYTE *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v9 + 56) = *(_QWORD *)(v9 + 48);
    *(_QWORD *)(v9 + 80) = *(_QWORD *)(v9 + 72);
  }
  *(_QWORD *)(a1 + 336) = a3;
  LODWORD(v43) = 0;
  *((_QWORD *)&v43 + 1) = 0LL;
  *(_OWORD *)(a1 + 344) = (unsigned __int64)v43;
  v10 = *(Microsoft::Diagnostics::AppIdKey **)(a1 + 400);
  *(_QWORD *)(a1 + 400) = 0LL;
  if ( v10 )
  {
    std::wstring::_Tidy_deallocate((__int64)v10 + 120);
    v11 = (std::_Ref_count_base *)*((_QWORD *)v10 + 14);
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    Microsoft::Diagnostics::AppIdKey::~AppIdKey(v10);
    operator delete(v10);
  }
  *(_QWORD *)&v43 = v42;
  memset(v42, 0, 40);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Alloc_proxy(v42);
  v12 = (_QWORD **)(a1 + 232);
  if ( (_OWORD *)(a1 + 232) != v42 )
  {
    std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy((_QWORD *)(a1 + 232));
    v13 = *v12;
    v14 = *(_QWORD **)&v42[0];
    *v12 = *(_QWORD **)&v42[0];
    *(_QWORD *)&v42[0] = v13;
    if ( v14 )
    {
      *v14 = v12;
      v13 = *(_QWORD **)&v42[0];
    }
    if ( v13 )
      *v13 = v42;
    *(_QWORD *)(a1 + 240) = *((_QWORD *)&v42[0] + 1);
    *(_OWORD *)(a1 + 248) = v42[1];
    *(_QWORD *)(a1 + 264) = *(_QWORD *)&v42[2];
    memset((char *)v42 + 8, 0, 32);
  }
  std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::_Tidy(v42);
  std::_Deque_alloc<std::_Deque_base_types<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>>::_Free_proxy((char **)v42);
  v15 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v41 = 0LL;
  DWORD2(v41) = 0;
  v16 = *(_QWORD *)(a1 + 360);
  if ( v16 )
  {
    v17 = v16 + 8;
    *(_QWORD *)&v41 = L"data";
    *((_QWORD *)&v41 + 1) = 4LL;
    *(_QWORD *)&v43 = v16 + 8;
    DWORD2(v43) = 0;
    JsonBuilder::find<>(v16 + 8, v42, (__int64)&v43, (__int64)&v41);
    *(_QWORD *)&v41 = L"fields";
    *((_QWORD *)&v41 + 1) = 6LL;
    JsonBuilder::AddValue(v17, (unsigned int)&v43, 0, (unsigned int)v42, (__int64)&v41, 254, 0, 0LL);
    v18 = v43;
    v16 = *(_QWORD *)(a1 + 360);
  }
  else
  {
    v18 = v41;
  }
  if ( v16 || *(_QWORD *)(a1 + 368) )
  {
    v42[0] = v18;
    LODWORD(v42[1]) = 0;
    std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(a1 + 232, v42);
  }
  *(_QWORD *)&v43 = L"a";
  *((_QWORD *)&v43 + 1) = 1LL;
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  v42[0] = v41;
  JsonBuilder::AddValue(v15, (unsigned int)&v41, 0, (unsigned int)v42, (__int64)&v43, 255, 0, 0LL);
  *(_OWORD *)(a1 + 104) = v41;
  *(_QWORD *)&v41 = L"ext";
  *((_QWORD *)&v41 + 1) = 3LL;
  JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 104, (__int64)&v41, 255, 0, 0LL);
  *(_OWORD *)(a1 + 120) = v42[0];
  *(_QWORD *)&v41 = L"utc";
  *((_QWORD *)&v41 + 1) = 3LL;
  JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 120, (__int64)&v41, 255, 0, 0LL);
  v19 = a1 + 136;
  *(_OWORD *)(a1 + 136) = v42[0];
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  *(_OWORD *)(a1 + 152) = v41;
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  *(_OWORD *)(a1 + 168) = v41;
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  *(_OWORD *)(a1 + 184) = v41;
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  *(_OWORD *)(a1 + 216) = v41;
  IsCommonSchemaVersion3_0 = Microsoft::Diagnostics::LifetimeManager::IsCommonSchemaVersion3_0((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  *(_BYTE *)(a1 + 332) = IsCommonSchemaVersion3_0;
  *((_QWORD *)&v41 + 1) = 3LL;
  *(_QWORD *)&v41 = L"ver";
  if ( IsCommonSchemaVersion3_0 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( a30[v22] != v21 );
    JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 104, (__int64)&v41, 245, 2 * v22, (__int64)L"3.0");
    *(_QWORD *)&v41 = L"metadata";
    *((_QWORD *)&v41 + 1) = 8LL;
    JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 120, (__int64)&v41, 255, 0, 0LL);
    v23 = v42[0];
    *(_OWORD *)(a1 + 216) = v42[0];
    v42[0] = v23;
    *(_QWORD *)&v41 = *(_QWORD *)(a1 + 40);
    DWORD2(v41) = 0;
    v42[1] = v41;
    LOWORD(v42[2]) = 256;
    std::deque<UtcJsonEtwReader::SchemaContext>::push_back(a1 + 272, v42);
  }
  else
  {
    v25 = -1LL;
    do
      ++v25;
    while ( a21[v25] != v21 );
    JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 104, (__int64)&v41, 245, 2 * v25, (__int64)L"2.1");
  }
  if ( (unsigned int)TraceLogging::IsTraceLoggingEvent((TraceLogging *)a3, v24) )
  {
    v26 = *(_QWORD *)(a4 + 8);
    v27 = *(_QWORD *)(v44 + 8);
    *(_QWORD *)&v41 = L"name";
    *((_QWORD *)&v41 + 1) = 4LL;
    v28 = (char *)JsonPushBackReserve(v15, a1 + 104, &v41, (unsigned int)(v26 + v27 + 1));
    memcpy_0(v28, *(const void **)a4, 2LL * *(_QWORD *)(a4 + 8));
    v29 = *(_QWORD *)(a4 + 8);
    *(_WORD *)&v28[2 * v29] = 46;
    memcpy_0(&v28[2 * v29 + 2], *(const void **)v44, 2LL * *(_QWORD *)(v44 + 8));
  }
  else
  {
    v30 = (__int64)(*(_QWORD *)utl::_ToCharsU64<utl::to_wchars_result,unsigned short>(
                                 v42,
                                 Src,
                                 v48,
                                 *(unsigned __int16 *)(a3 + 40))
                  - (_QWORD)Src) >> 1;
    v31 = (unsigned int)v30;
    Src[v31] = 0;
    v32 = (__int64)(*(_QWORD *)utl::_ToCharsU64<utl::to_wchars_result,unsigned short>(
                                 &v41,
                                 v49,
                                 v50,
                                 *(unsigned __int8 *)(a3 + 42))
                  - (_QWORD)v49) >> 1;
    v33 = (unsigned int)v32;
    v49[v33] = 0;
    *(_QWORD *)&v41 = L"name";
    *((_QWORD *)&v41 + 1) = 4LL;
    v34 = (_WORD *)JsonPushBackReserve(v15, a1 + 104, &v41, (unsigned int)(v32 + v30 + 38));
    tlx::guid_to_string_upper<unsigned short>(v34, a3 + 24);
    v34[36] = 46;
    v34 += 37;
    memcpy_0(v34, Src, v31 * 2);
    v34[v31] = 95;
    memcpy_0(&v34[v31 + 1], v49, v33 * 2);
    v19 = a1 + 136;
  }
  v44 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)&v41 = L"time";
  *((_QWORD *)&v41 + 1) = 4LL;
  JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 104, (__int64)&v41, 250, 8, (__int64)&v44);
  if ( (a6 & 0x2000000) == 0 )
  {
    if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
    {
      *((_QWORD *)&v41 + 1) = 3LL;
      *(_QWORD *)&v41 = L"aId";
      if ( (a6 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, v19, &v41, 16LL, a3 + 64);
      else
        JsonBuilder::AddValue(v15, (unsigned int)v42, 0, v19, (__int64)&v41, 251, 16, a3 + 64);
    }
    v35 = 0;
    if ( *(_WORD *)(a3 + 84) )
    {
      v36 = *(_QWORD *)(a3 + 88);
      while ( *(_WORD *)(v36 + 16LL * v35 + 2) != 1 || *(_WORD *)(v36 + 16LL * v35 + 6) != 16 )
      {
        if ( ++v35 == *(unsigned __int16 *)(a3 + 84) )
          goto LABEL_46;
      }
      v37 = *(_QWORD *)(v36 + 16LL * v35 + 8);
      *((_QWORD *)&v41 + 1) = 4LL;
      *(_QWORD *)&v41 = L"raId";
      if ( (a6 & 0x4000000) != 0 )
        UtcJsonEtwReader::PushBackPartAHash(a1, a1 + 136, &v41, 16LL, v37);
      else
        JsonBuilder::AddValue(v15, (unsigned int)v42, 0, a1 + 136, (__int64)&v41, 251, 16, v37);
    }
  }
LABEL_46:
  v38 = (_BYTE *)(a3 + 45);
  if ( *v38 )
  {
    *(_QWORD *)&v41 = L"op";
    *((_QWORD *)&v41 + 1) = 2LL;
    JsonBuilder::AddValue(v15, (unsigned int)v42, 0, v19, (__int64)&v41, 246, 1, (__int64)v38);
  }
  *(_QWORD *)&v43 = L"data";
  *((_QWORD *)&v43 + 1) = 4LL;
  *(_QWORD *)&v41 = v15;
  DWORD2(v41) = 0;
  v42[0] = v41;
  JsonBuilder::AddValue(v15, (unsigned int)&v41, 0, (unsigned int)v42, (__int64)&v43, 255, 0, 0LL);
  v39 = v41;
  *(_OWORD *)(a1 + 200) = v41;
  result = v45;
  *v45 = v39;
  return result;
}
