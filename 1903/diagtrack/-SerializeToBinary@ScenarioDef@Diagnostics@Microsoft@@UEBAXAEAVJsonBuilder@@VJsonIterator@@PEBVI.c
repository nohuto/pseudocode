/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180158190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18014B654 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18014D580 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x180150668 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180158044 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180158084 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, int a2, __m128i *a3)
{
  __int64 v6; // r15
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  __int64 *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  _BYTE *v30; // r14
  __int64 v31; // r14
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  _BYTE *v36; // r14
  __int64 v37; // r15
  __int64 v38; // r14
  __int16 **v39; // rax
  __int16 **v40; // rax
  __int16 **v41; // rax
  __m128i v43; // [rsp+48h] [rbp-69h] BYREF
  __m128i v44; // [rsp+68h] [rbp-49h] BYREF
  __int128 v45; // [rsp+78h] [rbp-39h] BYREF
  __m128i v46; // [rsp+88h] [rbp-29h] BYREF
  __int64 v47; // [rsp+98h] [rbp-19h]
  __int64 v48[2]; // [rsp+A0h] [rbp-11h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-1h]
  __int64 v50; // [rsp+C0h] [rbp+Fh]
  int v51; // [rsp+C8h] [rbp+17h]
  char v52; // [rsp+CCh] [rbp+1Bh]

  v47 = -2LL;
  v43.m128i_i64[0] = (__int64)L"sid";
  v43.m128i_i64[1] = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 251, 16, a1 + 20);
  v6 = -1LL;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v7 = (_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v43.m128i_i64[0] = (__int64)L"std";
    v43.m128i_i64[1] = 3LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)v7 + v8) );
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 245, 2 * v8, (__int64)v7);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v43.m128i_i64[0] = (__int64)&pwsz;
    v43.m128i_i64[1] = 0LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 4, a1 + 16);
  }
  v9 = (_QWORD *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v43.m128i_i64[0] = (__int64)L"sn";
  v43.m128i_i64[1] = 2LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 245, 2 * v10, (__int64)v9);
  if ( *(_DWORD *)(a1 + 376) != 10000 )
  {
    v43.m128i_i64[0] = (__int64)L"mdms";
    v43.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 4, a1 + 376);
  }
  LOBYTE(v11) = -3;
  LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v11);
  if ( (_DWORD)v45 != -1 )
  {
    v43.m128i_i64[0] = (__int64)L"mcor";
    v43.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 247, 4, (__int64)&v45);
  }
  LOBYTE(v12) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v12) )
  {
    LOBYTE(v13) = -5;
    LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v13);
    v43.m128i_i64[0] = (__int64)L"mcar";
    v43.m128i_i64[1] = 4LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 247, 4, (__int64)&v45);
  }
  LOBYTE(v13) = -4;
  LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v13);
  if ( (_DWORD)v45 != -1 )
  {
    v43.m128i_i64[0] = (__int64)L"mfr";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 247, 4, (__int64)&v45);
  }
  if ( *(_DWORD *)(a1 + 392) != 1 )
  {
    v43.m128i_i64[0] = (__int64)L"ren";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 4, a1 + 392);
  }
  if ( *(_BYTE *)(a1 + 396) )
  {
    v43.m128i_i64[0] = (__int64)L"ssr";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 249, 1, a1 + 396);
  }
  if ( *(_BYTE *)(a1 + 397) )
  {
    v43.m128i_i64[0] = (__int64)L"dme";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 249, 1, a1 + 397);
  }
  if ( *(_BYTE *)(a1 + 398) != Microsoft::Diagnostics::ScenarioDef::k_defaultMatchBehavior )
  {
    LOBYTE(v45) = *(_BYTE *)(a1 + 398);
    v43.m128i_i64[0] = (__int64)L"mb";
    v43.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 1, (__int64)&v45);
  }
  if ( *(_BYTE *)(a1 + 399) != 10 )
  {
    v43.m128i_i64[0] = (__int64)L"mi";
    v43.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 1, a1 + 399);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v16 = (_QWORD *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v16 = (_QWORD *)*v16;
    v43.m128i_i64[0] = (__int64)L"pts";
    v43.m128i_i64[1] = 3LL;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 245, 2 * v17, (__int64)v16);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v18 = (_QWORD *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v18 = (_QWORD *)*v18;
    v43.m128i_i64[0] = (__int64)L"ptd";
    v43.m128i_i64[1] = 3LL;
    v19 = -1LL;
    do
      ++v19;
    while ( *((_WORD *)v18 + v19) );
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 245, 2 * v19, (__int64)v18);
  }
  if ( *(_WORD *)(a1 + 272) != Microsoft::Diagnostics::ScenarioDef::k_defaultCategoryId )
  {
    LOWORD(v45) = *(_WORD *)(a1 + 272);
    v43.m128i_i64[0] = (__int64)L"ci";
    v43.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 2, (__int64)&v45);
  }
  v20 = a1 + 200;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v43.m128i_i64[0] = (__int64)L"fi";
    v43.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v43, 246, 8, a1 + 200);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v48[0]) = 0;
  v50 = 0LL;
  v51 = 10000;
  v52 = 0;
  v21 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v20,
                        0xFDu,
                        v14,
                        v15)
      + a1
      + 280;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((__int64 *)v21, v48) )
  {
    v43.m128i_i64[0] = (__int64)L"cep";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v45, 0, (_DWORD)a3, (__int64)&v43, 255, 0, 0LL);
    v25 = v48;
    if ( si128.m128i_i64[1] >= 8uLL )
      v25 = (__int64 *)v48[0];
    v43.m128i_i64[0] = (__int64)v25;
    v43.m128i_i64[1] = si128.m128i_i64[0];
    v46 = v43;
    v26 = v21;
    if ( *(_QWORD *)(v21 + 24) >= 8uLL )
      v26 = *(_QWORD *)v21;
    v27 = *(_QWORD *)(v21 + 16);
    v43.m128i_i64[0] = v26;
    v43.m128i_i64[1] = v27;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v43, (__int64)&v46) )
    {
      v28 = v21;
      if ( *(_QWORD *)(v21 + 24) >= 8uLL )
        v28 = *(_QWORD *)v21;
      v43.m128i_i64[0] = (__int64)L"co";
      v43.m128i_i64[1] = 2LL;
      v29 = -1LL;
      do
        ++v29;
      while ( *(_WORD *)(v28 + 2 * v29) );
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 245, 2 * v29, v28);
    }
    if ( *(_DWORD *)(v21 + 32) != (_DWORD)v50 )
    {
      v43.m128i_i64[0] = (__int64)L"me";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 247, 4, v21 + 32);
    }
    if ( *(_DWORD *)(v21 + 36) != HIDWORD(v50) )
    {
      v43.m128i_i64[0] = (__int64)L"mt";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 246, 4, v21 + 36);
    }
    v22 = v21 + 40;
    if ( *(_DWORD *)(v21 + 40) != v51 )
    {
      v43.m128i_i64[0] = (__int64)L"med";
      v43.m128i_i64[1] = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 246, 4, v21 + 40);
    }
    v30 = (_BYTE *)(v21 + 44);
    if ( *v30 != v52 )
    {
      v43.m128i_i64[0] = (__int64)L"uc";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 249, 1, (__int64)v30);
    }
  }
  v31 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v22,
                        0xFCu,
                        v23,
                        v24)
      + a1
      + 280;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((__int64 *)v31, v48) )
  {
    v43.m128i_i64[0] = (__int64)L"fep";
    v43.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v45, 0, (_DWORD)a3, (__int64)&v43, 255, 0, 0LL);
    v32 = v48;
    if ( si128.m128i_i64[1] >= 8uLL )
      v32 = (__int64 *)v48[0];
    v43.m128i_i64[0] = (__int64)v32;
    v43.m128i_i64[1] = si128.m128i_i64[0];
    v46 = v43;
    v33 = v31;
    if ( *(_QWORD *)(v31 + 24) >= 8uLL )
      v33 = *(_QWORD *)v31;
    v34 = *(_QWORD *)(v31 + 16);
    v43.m128i_i64[0] = v33;
    v43.m128i_i64[1] = v34;
    if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v43, (__int64)&v46) )
    {
      v35 = v31;
      if ( *(_QWORD *)(v31 + 24) >= 8uLL )
        v35 = *(_QWORD *)v31;
      v43.m128i_i64[0] = (__int64)L"co";
      v43.m128i_i64[1] = 2LL;
      do
        ++v6;
      while ( *(_WORD *)(v35 + 2 * v6) );
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 245, 2 * v6, v35);
    }
    if ( *(_DWORD *)(v31 + 32) != (_DWORD)v50 )
    {
      v43.m128i_i64[0] = (__int64)L"me";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 247, 4, v31 + 32);
    }
    if ( *(_DWORD *)(v31 + 36) != HIDWORD(v50) )
    {
      v43.m128i_i64[0] = (__int64)L"mt";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 246, 4, v31 + 36);
    }
    if ( *(_DWORD *)(v31 + 40) != v51 )
    {
      v43.m128i_i64[0] = (__int64)L"med";
      v43.m128i_i64[1] = 3LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 246, 4, v31 + 40);
    }
    v36 = (_BYTE *)(v31 + 44);
    if ( *v36 != v52 )
    {
      v43.m128i_i64[0] = (__int64)L"uc";
      v43.m128i_i64[1] = 2LL;
      JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v45, (__int64)&v43, 249, 1, (__int64)v36);
    }
  }
  if ( *(_WORD *)(a1 + 400) == 44 )
  {
    *(_QWORD *)&v45 = L"ai";
    *((_QWORD *)&v45 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v43, 0, (_DWORD)a3, (__int64)&v45, 255, 0, 0LL);
    v46 = *(__m128i *)&off_18029CAF0;
    v45 = *(_OWORD *)(a1 + 400);
    v44 = v43;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)&v44, (__int16 *)&v45, &v46);
    *(_QWORD *)&v45 = L"ae";
    *((_QWORD *)&v45 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v43, (__int64)&v45, 249, 1, a1 + 416);
    *(_QWORD *)&v45 = L"aa";
    *((_QWORD *)&v45 + 1) = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v43, (__int64)&v45, 249, 1, a1 + 417);
    LOWORD(v45) = *(_WORD *)(a1 + 420);
    v46.m128i_i64[0] = (__int64)L"ah";
    v46.m128i_i64[1] = 2LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (unsigned int)&v43, (__int64)&v46, 246, 2, (__int64)&v45);
  }
  if ( *(_BYTE *)(a1 + 424) )
  {
    LOBYTE(v45) = *(_BYTE *)(a1 + 424);
    v46.m128i_i64[0] = (__int64)L"sdt";
    v46.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v46, 246, 1, (__int64)&v45);
    v46.m128i_i64[0] = (__int64)L"sde";
    v46.m128i_i64[1] = 3LL;
    JsonBuilder::AddValue(a2, (unsigned int)&v44, 0, (_DWORD)a3, (__int64)&v46, 254, 0, 0LL);
    v37 = *(_QWORD *)(a1 + 440);
    v38 = *(_QWORD *)(a1 + 432);
    if ( v38 != v37 )
    {
      v46.m128i_i64[0] = (__int64)&pwsz;
      v46.m128i_i64[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, (unsigned int)&v43, 0, (unsigned int)&v44, (__int64)&v46, 247, 4, v38);
        v38 += 4LL;
      }
      while ( v38 != v37 );
    }
  }
  if ( *(_QWORD *)(a1 + 488) != *(_QWORD *)(a1 + 496) )
  {
    v44 = *(__m128i *)&off_18029CAB0;
    v39 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(&v43, (_QWORD *)(a1 + 488));
    v46 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v46, v39, &v44);
  }
  if ( *(_QWORD *)(a1 + 512) != *(_QWORD *)(a1 + 520) )
  {
    v44 = *(__m128i *)&off_18029CA80;
    v40 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(&v43, (_QWORD *)(a1 + 512));
    v46 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v46, v40, &v44);
  }
  if ( *(_QWORD *)(a1 + 536) != *(_QWORD *)(a1 + 544) )
  {
    v44 = *(__m128i *)&off_18029CA90;
    v41 = (__int16 **)std::vector<JsonIterator>::vector<JsonIterator>(&v43, (_QWORD *)(a1 + 536));
    v46 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (int)&v46, v41, &v44);
  }
  v44 = *(__m128i *)&off_18029CA60;
  v46 = *(__m128i *)(a1 + 472);
  v43 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)&v43, v46.m128i_i16, &v44);
  if ( *(_WORD *)(a1 + 456) == 45 )
  {
    v44 = *(__m128i *)&off_18029CA70;
    v46 = *(__m128i *)(a1 + 456);
    v43 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (int)&v43, v46.m128i_i16, &v44);
  }
  return std::wstring::_Tidy_deallocate((__int64)v48);
}
