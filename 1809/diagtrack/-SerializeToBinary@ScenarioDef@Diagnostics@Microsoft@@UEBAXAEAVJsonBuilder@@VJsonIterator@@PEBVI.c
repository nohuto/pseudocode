/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180156600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18014AC24 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18014CA44 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x18014E804 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1801564B4 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801564F4 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, int a2, __m128i *a3)
{
  _QWORD *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  const char *v22; // r9
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // r15
  _QWORD *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  _BYTE *v33; // r14
  __int64 v34; // r14
  __int64 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  _QWORD *v40; // rax
  _QWORD *v41; // r15
  _QWORD *v42; // rcx
  __int64 v43; // rax
  _BYTE *v44; // r14
  __int64 v45; // r15
  __int64 v46; // r14
  __int16 **v47; // rax
  __int16 **v48; // rax
  __int16 **v49; // rax
  _OWORD v51[2]; // [rsp+48h] [rbp-99h] BYREF
  __m128i v52; // [rsp+68h] [rbp-79h] BYREF
  __m128i v53; // [rsp+78h] [rbp-69h] BYREF
  __m128i v54; // [rsp+88h] [rbp-59h] BYREF
  __int64 v55; // [rsp+98h] [rbp-49h]
  __int64 v56[2]; // [rsp+A8h] [rbp-39h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-29h]
  _QWORD v58[2]; // [rsp+C8h] [rbp-19h] BYREF
  __m128i v59; // [rsp+D8h] [rbp-9h]
  __int64 v60; // [rsp+E8h] [rbp+7h]
  int v61; // [rsp+F0h] [rbp+Fh]
  char v62; // [rsp+F4h] [rbp+13h]

  v55 = -2LL;
  v52.m128i_i64[0] = (__int64)L"sid";
  v52.m128i_i64[1] = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)&v52, 251, 16, a1 + 20);
  if ( *(_DWORD *)(a1 + 16) )
  {
    v52.m128i_i64[0] = (__int64)L"sv";
    v52.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)&v52, 246, 4, a1 + 16);
  }
  v6 = (_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v52.m128i_i64[0] = (__int64)L"sn";
  v52.m128i_i64[1] = 2LL;
  v7 = -1LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *((_WORD *)v6 + v8) );
  JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)&v52, 245, 2 * v8, (__int64)v6);
  if ( *(_DWORD *)(a1 + 408) != 10000 )
  {
    v52.m128i_i64[0] = (__int64)L"mdms";
    v52.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)&v52, 246, 4, a1 + 408);
  }
  LOBYTE(v9) = -3;
  v52.m128i_i32[0] = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, v9);
  if ( v52.m128i_i32[0] != -1 )
  {
    *(_QWORD *)&v51[0] = L"mcor";
    *((_QWORD *)&v51[0] + 1) = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 247, 4, (__int64)&v52);
  }
  LOBYTE(v10) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, v10) )
  {
    LOBYTE(v11) = -5;
    v52.m128i_i32[0] = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, v11);
    *(_QWORD *)&v51[0] = L"mcar";
    *((_QWORD *)&v51[0] + 1) = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 247, 4, (__int64)&v52);
  }
  LOBYTE(v11) = -4;
  v52.m128i_i32[0] = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 144LL))(a1, v11);
  if ( v52.m128i_i32[0] != -1 )
  {
    *(_QWORD *)&v51[0] = L"mfr";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 247, 4, (__int64)&v52);
  }
  if ( *(_DWORD *)(a1 + 424) != 1 )
  {
    *(_QWORD *)&v51[0] = L"ren";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 4, a1 + 424);
  }
  if ( *(_BYTE *)(a1 + 428) )
  {
    *(_QWORD *)&v51[0] = L"ssr";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 249, 1, a1 + 428);
  }
  if ( *(_BYTE *)(a1 + 429) )
  {
    *(_QWORD *)&v51[0] = L"dme";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 249, 1, a1 + 429);
  }
  if ( *(_BYTE *)(a1 + 430) != Microsoft::Diagnostics::ScenarioDef::k_defaultMatchBehavior )
  {
    v52.m128i_i8[0] = *(_BYTE *)(a1 + 430);
    *(_QWORD *)&v51[0] = L"mb";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 1, (__int64)&v52);
  }
  if ( *(_BYTE *)(a1 + 431) != 10 )
  {
    *(_QWORD *)&v51[0] = L"mi";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 1, a1 + 431);
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    v14 = (_QWORD *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v14 = (_QWORD *)*v14;
    *(_QWORD *)&v51[0] = L"pts";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)v14 + v15) );
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 245, 2 * v15, (__int64)v14);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v16 = (_QWORD *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v16 = (_QWORD *)*v16;
    *(_QWORD *)&v51[0] = L"ptd";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 245, 2 * v17, (__int64)v16);
  }
  if ( *(_WORD *)(a1 + 240) != Microsoft::Diagnostics::ScenarioDef::k_defaultCategoryId )
  {
    v52.m128i_i16[0] = *(_WORD *)(a1 + 240);
    *(_QWORD *)&v51[0] = L"ci";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 2, (__int64)&v52);
  }
  v18 = a1 + 168;
  if ( *(_QWORD *)(a1 + 168) )
  {
    *(_QWORD *)&v51[0] = L"fi";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 8, a1 + 168);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v56[0]) = 0;
  v59 = si128;
  LOWORD(v58[0]) = 0;
  v60 = 0LL;
  v61 = 10000;
  v62 = 0;
  v19 = 80LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v18,
                        0xFDu,
                        v12,
                        v13)
      + a1
      + 248;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((__int64 *)v19, v56) )
  {
    *(_QWORD *)&v51[0] = L"cep";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v52, 0, (_DWORD)a3, (__int64)v51, 255, 0, 0LL);
    v23 = v56;
    if ( si128.m128i_i64[1] >= 8uLL )
      v23 = (__int64 *)v56[0];
    *(_QWORD *)&v51[0] = v23;
    *((_QWORD *)&v51[0] + 1) = si128.m128i_i64[0];
    v54 = (__m128i)v51[0];
    v24 = v19;
    if ( *(_QWORD *)(v19 + 24) >= 8uLL )
      v24 = *(_QWORD *)v19;
    v25 = *(_QWORD *)(v19 + 16);
    *(_QWORD *)&v51[0] = v24;
    *((_QWORD *)&v51[0] + 1) = v25;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51, &v54) )
    {
      v26 = v19;
      if ( *(_QWORD *)(v19 + 24) >= 8uLL )
        v26 = *(_QWORD *)v19;
      *(_QWORD *)&v51[0] = L"co";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      v27 = -1LL;
      do
        ++v27;
      while ( *(_WORD *)(v26 + 2 * v27) );
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 245, 2 * v27, v26);
    }
    v28 = v58;
    if ( v59.m128i_i64[1] >= 8uLL )
      v28 = (_QWORD *)v58[0];
    *(_QWORD *)&v51[0] = v28;
    *((_QWORD *)&v51[0] + 1) = v59.m128i_i64[0];
    v54 = (__m128i)v51[0];
    v29 = (_QWORD *)(v19 + 32);
    v30 = (_QWORD *)(v19 + 32);
    if ( *(_QWORD *)(v19 + 56) >= 8uLL )
      v30 = (_QWORD *)*v29;
    v31 = *(_QWORD *)(v19 + 48);
    *(_QWORD *)&v51[0] = v30;
    *((_QWORD *)&v51[0] + 1) = v31;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51, &v54) )
    {
      if ( *(_QWORD *)(v19 + 56) >= 8uLL )
        v29 = (_QWORD *)*v29;
      *(_QWORD *)&v51[0] = L"cc";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      v32 = -1LL;
      do
        ++v32;
      while ( *((_WORD *)v29 + v32) );
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 245, 2 * v32, (__int64)v29);
    }
    if ( *(_DWORD *)(v19 + 64) != (_DWORD)v60 )
    {
      *(_QWORD *)&v51[0] = L"me";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 247, 4, v19 + 64);
    }
    if ( *(_DWORD *)(v19 + 68) != HIDWORD(v60) )
    {
      *(_QWORD *)&v51[0] = L"mt";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 246, 4, v19 + 68);
    }
    v20 = v19 + 72;
    if ( *(_DWORD *)(v19 + 72) != v61 )
    {
      *(_QWORD *)&v51[0] = L"med";
      *((_QWORD *)&v51[0] + 1) = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 246, 4, v19 + 72);
    }
    v33 = (_BYTE *)(v19 + 76);
    if ( *v33 != v62 )
    {
      *(_QWORD *)&v51[0] = L"uc";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 249, 1, (__int64)v33);
    }
  }
  v34 = 80LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v20,
                        0xFCu,
                        v21,
                        v22)
      + a1
      + 248;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((__int64 *)v34, v56) )
  {
    *(_QWORD *)&v51[0] = L"fep";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v52, 0, (_DWORD)a3, (__int64)v51, 255, 0, 0LL);
    v35 = v56;
    if ( si128.m128i_i64[1] >= 8uLL )
      v35 = (__int64 *)v56[0];
    *(_QWORD *)&v51[0] = v35;
    *((_QWORD *)&v51[0] + 1) = si128.m128i_i64[0];
    v54 = (__m128i)v51[0];
    v36 = v34;
    if ( *(_QWORD *)(v34 + 24) >= 8uLL )
      v36 = *(_QWORD *)v34;
    v37 = *(_QWORD *)(v34 + 16);
    *(_QWORD *)&v51[0] = v36;
    *((_QWORD *)&v51[0] + 1) = v37;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51, &v54) )
    {
      v38 = v34;
      if ( *(_QWORD *)(v34 + 24) >= 8uLL )
        v38 = *(_QWORD *)v34;
      *(_QWORD *)&v51[0] = L"co";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      v39 = -1LL;
      do
        ++v39;
      while ( *(_WORD *)(v38 + 2 * v39) );
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 245, 2 * v39, v38);
    }
    v40 = v58;
    if ( v59.m128i_i64[1] >= 8uLL )
      v40 = (_QWORD *)v58[0];
    *(_QWORD *)&v51[0] = v40;
    *((_QWORD *)&v51[0] + 1) = v59.m128i_i64[0];
    v54 = (__m128i)v51[0];
    v41 = (_QWORD *)(v34 + 32);
    v42 = (_QWORD *)(v34 + 32);
    if ( *(_QWORD *)(v34 + 56) >= 8uLL )
      v42 = (_QWORD *)*v41;
    v43 = *(_QWORD *)(v34 + 48);
    *(_QWORD *)&v51[0] = v42;
    *((_QWORD *)&v51[0] + 1) = v43;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v51, &v54) )
    {
      if ( *(_QWORD *)(v34 + 56) >= 8uLL )
        v41 = (_QWORD *)*v41;
      *(_QWORD *)&v51[0] = L"cc";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      do
        ++v7;
      while ( *((_WORD *)v41 + v7) );
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 245, 2 * v7, (__int64)v41);
    }
    if ( *(_DWORD *)(v34 + 64) != (_DWORD)v60 )
    {
      *(_QWORD *)&v51[0] = L"me";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 247, 4, v34 + 64);
    }
    if ( *(_DWORD *)(v34 + 68) != HIDWORD(v60) )
    {
      *(_QWORD *)&v51[0] = L"mt";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 246, 4, v34 + 68);
    }
    if ( *(_DWORD *)(v34 + 72) != v61 )
    {
      *(_QWORD *)&v51[0] = L"med";
      *((_QWORD *)&v51[0] + 1) = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 246, 4, v34 + 72);
    }
    v44 = (_BYTE *)(v34 + 76);
    if ( *v44 != v62 )
    {
      *(_QWORD *)&v51[0] = L"uc";
      *((_QWORD *)&v51[0] + 1) = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 249, 1, (__int64)v44);
    }
  }
  if ( *(_WORD *)(a1 + 432) == 43 )
  {
    *(_QWORD *)&v51[0] = L"ai";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v52, 0, (_DWORD)a3, (__int64)v51, 255, 0, 0LL);
    v54 = *(__m128i *)&off_180270250;
    v51[0] = *(_OWORD *)(a1 + 432);
    v53 = v52;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)&v53, (__int16 *)v51, &v54);
    *(_QWORD *)&v51[0] = L"ae";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 249, 1, a1 + 448);
    *(_QWORD *)&v51[0] = L"aa";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 249, 1, a1 + 449);
    *(_QWORD *)&v51[0] = L"ah";
    *((_QWORD *)&v51[0] + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (unsigned int)&v52, (__int64)v51, 249, 1, a1 + 451);
  }
  if ( *(_BYTE *)(a1 + 456) )
  {
    v52.m128i_i8[0] = *(_BYTE *)(a1 + 456);
    *(_QWORD *)&v51[0] = L"sdt";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 246, 1, (__int64)&v52);
    *(_QWORD *)&v51[0] = L"sde";
    *((_QWORD *)&v51[0] + 1) = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v53, 0, (_DWORD)a3, (__int64)v51, 254, 0, 0LL);
    v45 = *(_QWORD *)(a1 + 472);
    v46 = *(_QWORD *)(a1 + 464);
    if ( v46 != v45 )
    {
      *(_QWORD *)&v51[0] = &pwsz;
      *((_QWORD *)&v51[0] + 1) = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v54, 0, (unsigned int)&v53, (__int64)v51, 247, 4, v46);
        v46 += 4LL;
      }
      while ( v46 != v45 );
    }
  }
  if ( *(_QWORD *)(a1 + 520) != *(_QWORD *)(a1 + 528) )
  {
    v53 = *(__m128i *)&off_180270200;
    v47 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(v51, (_QWORD *)(a1 + 520));
    v54 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v54, v47, &v53);
  }
  if ( *(_QWORD *)(a1 + 544) != *(_QWORD *)(a1 + 552) )
  {
    v53 = *(__m128i *)&off_180270210;
    v48 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(v51, (_QWORD *)(a1 + 544));
    v54 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v54, v48, &v53);
  }
  if ( *(_QWORD *)(a1 + 568) != *(_QWORD *)(a1 + 576) )
  {
    v53 = *(__m128i *)&off_1802701E0;
    v49 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(v51, (_QWORD *)(a1 + 568));
    v54 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v54, v49, &v53);
  }
  v53 = *(__m128i *)&off_1802701F0;
  v54 = *(__m128i *)(a1 + 504);
  v51[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)v51, v54.m128i_i16, &v53);
  if ( *(_WORD *)(a1 + 488) == 44 )
  {
    v53 = *(__m128i *)&off_1802701D0;
    v54 = *(__m128i *)(a1 + 488);
    v51[0] = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)v51, v54.m128i_i16, &v53);
  }
  std::wstring::_Tidy_deallocate((__int64)v58);
  return std::wstring::_Tidy_deallocate((__int64)v56);
}
