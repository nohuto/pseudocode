/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1800E92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800E3970 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x1800E8B80 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800E90C0 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E9148 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x1800E924C (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x1800EB7B4 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r14
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v20; // rdx
  __int32 v21; // r12d
  unsigned __int64 v22; // r15
  char *v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  int v26; // r15d
  char *v27; // r14
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  char *v31; // rcx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  char *v35; // rcx
  char *v36; // r14
  char *v37; // r15
  char *v38; // r14
  __int64 v39[2]; // [rsp+48h] [rbp-79h] BYREF
  int v40[4]; // [rsp+68h] [rbp-59h] BYREF
  __int64 Src[2]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v42[2]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v43[2]; // [rsp+98h] [rbp-29h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-19h]
  __int64 v45; // [rsp+B8h] [rbp-9h]
  int v46; // [rsp+C0h] [rbp-1h]
  char v47; // [rsp+C4h] [rbp+3h]

  v39[0] = (__int64)L"sid";
  v39[1] = 3LL;
  JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xFBu, 0x10u, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v28 = (char *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v28 = *(char **)v28;
    v39[0] = (__int64)L"std";
    v39[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)a3, (char **)v39, v28);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v39[0] = (__int64)word_1802EBAA0;
    v39[1] = 0LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 4u, (char *)(a1 + 16));
  }
  v6 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v6 = *(char **)v6;
  v39[0] = (__int64)L"sn";
  v39[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)a3, (char **)v39, v6);
  if ( *(_DWORD *)(a1 + 376) != 10000 )
  {
    v39[0] = (__int64)L"mdms";
    v39[1] = 4LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 4u, (char *)(a1 + 376));
  }
  LOBYTE(v7) = -3;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v7);
  if ( LODWORD(Src[0]) != -1 )
  {
    v39[0] = (__int64)L"mcor";
    v39[1] = 4LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v8) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v8) )
  {
    LOBYTE(v9) = -5;
    LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
    v39[0] = (__int64)L"mcar";
    v39[1] = 4LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v9) = -4;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
  if ( LODWORD(Src[0]) != -1 )
  {
    v39[0] = (__int64)L"mfr";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF7u, 4u, (char *)Src);
  }
  if ( *(_DWORD *)(a1 + 392) != 1 )
  {
    v39[0] = (__int64)L"ren";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 4u, (char *)(a1 + 392));
  }
  if ( *(_BYTE *)(a1 + 396) )
  {
    v39[0] = (__int64)L"ssr";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF9u, 1u, (char *)(a1 + 396));
  }
  if ( *(_BYTE *)(a1 + 397) )
  {
    v39[0] = (__int64)L"dme";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF9u, 1u, (char *)(a1 + 397));
  }
  if ( *(_BYTE *)(a1 + 398) != Microsoft::Diagnostics::ScenarioDef::k_defaultMatchBehavior )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 398);
    v39[0] = (__int64)L"mb";
    v39[1] = 2LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 1u, (char *)Src);
  }
  if ( *(_BYTE *)(a1 + 399) != 10 )
  {
    v39[0] = (__int64)L"mi";
    v39[1] = 2LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 1u, (char *)(a1 + 399));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v29 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v29 = *(char **)v29;
    v39[0] = (__int64)L"pts";
    v39[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)a3, (char **)v39, v29);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v30 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v30 = *(char **)v30;
    v39[0] = (__int64)L"ptd";
    v39[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)a3, (char **)v39, v30);
  }
  if ( *(_WORD *)(a1 + 272) != Microsoft::Diagnostics::ScenarioDef::k_defaultCategoryId )
  {
    LOWORD(Src[0]) = *(_WORD *)(a1 + 272);
    v39[0] = (__int64)L"ci";
    v39[1] = 2LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 2u, (char *)Src);
  }
  v11 = a1 + 200;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v39[0] = (__int64)L"fi";
    v39[1] = 2LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v39, 0xF6u, 8u, (char *)(a1 + 200));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v43[0]) = 0;
  v45 = 0LL;
  v46 = 10000;
  v47 = 0;
  LOBYTE(v10) = -3;
  v12 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v11, v10)
      + a1
      + 280;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((_QWORD *)v12, v43) )
  {
    v39[0] = (__int64)L"cep";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, Src, 0, (__int64)a3, (char **)v39, 0xFFu, 0, 0LL);
    v20 = v43;
    if ( si128.m128i_i64[1] >= 8uLL )
      v20 = (_QWORD *)v43[0];
    v21 = si128.m128i_i32[0];
    v22 = *(_QWORD *)(v12 + 16);
    v23 = (char *)v12;
    if ( *(_QWORD *)(v12 + 24) >= 8uLL )
      v23 = *(char **)v12;
    v24 = *(_QWORD *)(v12 + 16);
    if ( si128.m128i_i64[0] < v22 )
      v24 = si128.m128i_i64[0];
    v25 = _o__wcsnicmp(v23, v20, v24);
    if ( v25 )
      v26 = v25;
    else
      v26 = v22 - v21;
    if ( v26 )
    {
      v31 = (char *)v12;
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v31 = *(char **)v12;
      v39[0] = (__int64)L"co";
      v39[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)Src, (char **)v39, v31);
    }
    if ( *(_DWORD *)(v12 + 32) != (_DWORD)v45 )
    {
      v39[0] = (__int64)L"me";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF7u, 4u, (char *)(v12 + 32));
    }
    if ( *(_DWORD *)(v12 + 36) != HIDWORD(v45) )
    {
      v39[0] = (__int64)L"mt";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF6u, 4u, (char *)(v12 + 36));
    }
    v14 = v12 + 40;
    if ( *(_DWORD *)(v12 + 40) != v46 )
    {
      v39[0] = (__int64)L"med";
      v39[1] = 3LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF6u, 4u, (char *)(v12 + 40));
    }
    v27 = (char *)(v12 + 44);
    if ( *v27 != v47 )
    {
      v39[0] = (__int64)L"uc";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF9u, 1u, v27);
    }
  }
  LOBYTE(v13) = -4;
  v15 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(v14, v13)
      + a1
      + 280;
  if ( !Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==((_QWORD *)v15, v43) )
  {
    v39[0] = (__int64)L"fep";
    v39[1] = 3LL;
    JsonBuilder::AddValue(a2, Src, 0, (__int64)a3, (char **)v39, 0xFFu, 0, 0LL);
    v32 = v43;
    if ( si128.m128i_i64[1] >= 8uLL )
      v32 = (_QWORD *)v43[0];
    v39[0] = (__int64)v32;
    v39[1] = si128.m128i_i64[0];
    *(_OWORD *)v42 = *(_OWORD *)v39;
    v33 = *(_QWORD *)(v15 + 16);
    v34 = v15;
    if ( *(_QWORD *)(v15 + 24) >= 8uLL )
      v34 = *(_QWORD *)v15;
    v39[0] = v34;
    v39[1] = v33;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v39, v42) )
    {
      v35 = (char *)v15;
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v35 = *(char **)v15;
      v39[0] = (__int64)L"co";
      v39[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v40, (size_t)a2, 0, (__int64)Src, (char **)v39, v35);
    }
    if ( *(_DWORD *)(v15 + 32) != (_DWORD)v45 )
    {
      v39[0] = (__int64)L"me";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF7u, 4u, (char *)(v15 + 32));
    }
    if ( *(_DWORD *)(v15 + 36) != HIDWORD(v45) )
    {
      v39[0] = (__int64)L"mt";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF6u, 4u, (char *)(v15 + 36));
    }
    if ( *(_DWORD *)(v15 + 40) != v46 )
    {
      v39[0] = (__int64)L"med";
      v39[1] = 3LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF6u, 4u, (char *)(v15 + 40));
    }
    v36 = (char *)(v15 + 44);
    if ( *v36 != v47 )
    {
      v39[0] = (__int64)L"uc";
      v39[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)Src, (char **)v39, 0xF9u, 1u, v36);
    }
  }
  if ( *(_WORD *)(a1 + 400) == 43 )
  {
    Src[0] = (__int64)L"ai";
    Src[1] = 2LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)Src, 0xFFu, 0, 0LL);
    *(_OWORD *)v42 = *(_OWORD *)&off_1802CEA20;
    *(_OWORD *)Src = *(_OWORD *)(a1 + 400);
    *(_OWORD *)v40 = *(_OWORD *)v39;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v40, (char *)Src, v42);
    if ( *(_BYTE *)(a1 + 416) )
    {
      Src[0] = (__int64)L"ae";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)v39, (char **)Src, 0xF9u, 1u, (char *)(a1 + 416));
    }
    if ( *(_BYTE *)(a1 + 417) )
    {
      Src[0] = (__int64)L"aa";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)v39, (char **)Src, 0xF9u, 1u, (char *)(a1 + 417));
    }
    if ( *(_WORD *)(a1 + 420) )
    {
      LOWORD(Src[0]) = *(_WORD *)(a1 + 420);
      v42[0] = (__int64)L"ah";
      v42[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)v39, (char **)v42, 0xF6u, 2u, (char *)Src);
    }
    if ( *(_DWORD *)(a1 + 424) )
    {
      v42[0] = (__int64)L"bc";
      v42[1] = 2LL;
      JsonBuilder::AddValue(a2, v40, 0, (__int64)v39, (char **)v42, 0xF6u, 4u, (char *)(a1 + 424));
    }
  }
  if ( *(_BYTE *)(a1 + 432) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 432);
    v42[0] = (__int64)L"sdt";
    v42[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v42, 0xF6u, 1u, (char *)Src);
    v42[0] = (__int64)L"sde";
    v42[1] = 3LL;
    JsonBuilder::AddValue(a2, v40, 0, (__int64)a3, (char **)v42, 0xFEu, 0, 0LL);
    v37 = *(char **)(a1 + 448);
    v38 = *(char **)(a1 + 440);
    if ( v38 != v37 )
    {
      v42[0] = (__int64)word_1802EBAA0;
      v42[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, v39, 0, (__int64)v40, (char **)v42, 0xF7u, 4u, v38);
        v38 += 4;
      }
      while ( v38 != v37 );
    }
  }
  if ( *(_QWORD *)(a1 + 496) != *(_QWORD *)(a1 + 504) )
  {
    v16 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v39,
            (_QWORD *)(a1 + 496));
    *(_OWORD *)v40 = *(_OWORD *)&off_1802CE4C0;
    *(_OWORD *)v42 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v42, v16, (__int64 *)v40);
  }
  if ( *(_QWORD *)(a1 + 520) != *(_QWORD *)(a1 + 528) )
  {
    v17 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v39,
            (_QWORD *)(a1 + 520));
    *(_OWORD *)v40 = *(_OWORD *)&off_1802CE470;
    *(_OWORD *)v42 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v42, v17, (__int64 *)v40);
  }
  if ( *(_QWORD *)(a1 + 544) != *(_QWORD *)(a1 + 552) )
  {
    v18 = std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            v39,
            (_QWORD *)(a1 + 544));
    *(_OWORD *)v40 = *(_OWORD *)&off_1802CE4E0;
    *(_OWORD *)v42 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray(a2, (__int64)v42, v18, (__int64 *)v40);
  }
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CE490;
  *(_OWORD *)v42 = *(_OWORD *)(a1 + 480);
  *(_OWORD *)v39 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v39, (char *)v42, (__int64 *)v40);
  if ( *(_WORD *)(a1 + 464) == 44 )
  {
    *(_OWORD *)v40 = *(_OWORD *)&off_1802CE4D0;
    *(_OWORD *)v42 = *(_OWORD *)(a1 + 464);
    *(_OWORD *)v39 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey(a2, (__int64)v39, (char *)v42, (__int64 *)v40);
  }
  return std::wstring::_Tidy_deallocate((__int64)v43);
}
