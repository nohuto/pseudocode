/*
 * XREFs of ?SerializeToBinary@ScenarioDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18009B0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReservedStateOrdinal@23@@Z @ 0x180055D34 (-ReservedStateOrdinalToEscalationPropertiesIndex@ScenarioDef@Diagnostics@Microsoft@@AEBAKVReserv.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z @ 0x18009BFB8 (--8EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEBA_NAEBU0123@@Z.c)
 *     ?SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@UScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009C058 (-SerializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@US.c)
 *     ??0?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18009C520 (--0-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@Diag.c)
 *     ?SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@@Z @ 0x18009C5A8 (-SerializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterat.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::SerializeToBinary(__int64 a1, char **a2, _OWORD *a3)
{
  char *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r14
  _QWORD *v19; // rdx
  __int32 v20; // r12d
  unsigned __int64 v21; // r15
  char *v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  int v25; // r15d
  char *v26; // r14
  char *v27; // rcx
  char *v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  char *v34; // rcx
  char *v35; // r14
  char *v36; // r15
  char *v37; // r14
  __int64 v38[2]; // [rsp+48h] [rbp-79h] BYREF
  int v39[4]; // [rsp+68h] [rbp-59h] BYREF
  __int64 Src[2]; // [rsp+78h] [rbp-49h] BYREF
  __int64 v41[2]; // [rsp+88h] [rbp-39h] BYREF
  _QWORD v42[2]; // [rsp+98h] [rbp-29h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-19h]
  __int64 v44; // [rsp+B8h] [rbp-9h]
  int v45; // [rsp+C0h] [rbp-1h]
  char v46; // [rsp+C4h] [rbp+3h]

  v38[0] = (__int64)L"sid";
  v38[1] = 3LL;
  JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xFBu, 0x10u, (char *)(a1 + 20));
  if ( *(_QWORD *)(a1 + 88) )
  {
    v27 = (char *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 8uLL )
      v27 = *(char **)v27;
    v38[0] = (__int64)L"std";
    v38[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)a3, (char **)v38, v27);
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    v38[0] = (__int64)word_1802E8084;
    v38[1] = 0LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 4u, (char *)(a1 + 16));
  }
  v6 = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v6 = *(char **)v6;
  v38[0] = (__int64)L"sn";
  v38[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)a3, (char **)v38, v6);
  if ( *(_DWORD *)(a1 + 376) != 10000 )
  {
    v38[0] = (__int64)L"mdms";
    v38[1] = 4LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 4u, (char *)(a1 + 376));
  }
  LOBYTE(v7) = -3;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v7);
  if ( LODWORD(Src[0]) != -1 )
  {
    v38[0] = (__int64)L"mcor";
    v38[1] = 4LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v8) = -5;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v8) )
  {
    LOBYTE(v9) = -5;
    LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
    v38[0] = (__int64)L"mcar";
    v38[1] = 4LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF7u, 4u, (char *)Src);
  }
  LOBYTE(v9) = -4;
  LODWORD(Src[0]) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 152LL))(a1, v9);
  if ( LODWORD(Src[0]) != -1 )
  {
    v38[0] = (__int64)L"mfr";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF7u, 4u, (char *)Src);
  }
  if ( *(_DWORD *)(a1 + 392) != 1 )
  {
    v38[0] = (__int64)L"ren";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 4u, (char *)(a1 + 392));
  }
  if ( *(_BYTE *)(a1 + 396) )
  {
    v38[0] = (__int64)L"ssr";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF9u, 1u, (char *)(a1 + 396));
  }
  if ( *(_BYTE *)(a1 + 397) )
  {
    v38[0] = (__int64)L"dme";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF9u, 1u, (char *)(a1 + 397));
  }
  if ( *(_BYTE *)(a1 + 398) != Microsoft::Diagnostics::ScenarioDef::k_defaultMatchBehavior )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 398);
    v38[0] = (__int64)L"mb";
    v38[1] = 2LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 1u, (char *)Src);
  }
  if ( *(_BYTE *)(a1 + 399) != 10 )
  {
    v38[0] = (__int64)L"mi";
    v38[1] = 2LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 1u, (char *)(a1 + 399));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v28 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v28 = *(char **)v28;
    v38[0] = (__int64)L"pts";
    v38[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)a3, (char **)v38, v28);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v29 = (char *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v29 = *(char **)v29;
    v38[0] = (__int64)L"ptd";
    v38[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)a3, (char **)v38, v29);
  }
  if ( *(_WORD *)(a1 + 272) != Microsoft::Diagnostics::ScenarioDef::k_defaultCategoryId )
  {
    LOWORD(Src[0]) = *(_WORD *)(a1 + 272);
    v38[0] = (__int64)L"ci";
    v38[1] = 2LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 2u, (char *)Src);
  }
  v12 = a1 + 200;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v38[0] = (__int64)L"fi";
    v38[1] = 2LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v38, 0xF6u, 8u, (char *)(a1 + 200));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v42[0]) = 0;
  v44 = 0LL;
  v45 = 10000;
  v46 = 0;
  v13 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v12,
                        0xFDu,
                        v10,
                        v11)
      + a1
      + 280;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v13, v42) )
  {
    v38[0] = (__int64)L"cep";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, Src, 0, (__int64)a3, (char **)v38, 0xFFu, 0, 0LL);
    v19 = v42;
    if ( si128.m128i_i64[1] >= 8uLL )
      v19 = (_QWORD *)v42[0];
    v20 = si128.m128i_i32[0];
    v21 = *(_QWORD *)(v13 + 16);
    v22 = (char *)v13;
    if ( *(_QWORD *)(v13 + 24) >= 8uLL )
      v22 = *(char **)v13;
    v23 = *(_QWORD *)(v13 + 16);
    if ( si128.m128i_i64[0] < v21 )
      v23 = si128.m128i_i64[0];
    v24 = _o__wcsnicmp(v22, v19, v23);
    if ( v24 )
      v25 = v24;
    else
      v25 = v21 - v20;
    if ( v25 )
    {
      v30 = (char *)v13;
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v30 = *(char **)v13;
      v38[0] = (__int64)L"co";
      v38[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)Src, (char **)v38, v30);
    }
    if ( *(_DWORD *)(v13 + 32) != (_DWORD)v44 )
    {
      v38[0] = (__int64)L"me";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF7u, 4u, (char *)(v13 + 32));
    }
    if ( *(_DWORD *)(v13 + 36) != HIDWORD(v44) )
    {
      v38[0] = (__int64)L"mt";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF6u, 4u, (char *)(v13 + 36));
    }
    v14 = v13 + 40;
    if ( *(_DWORD *)(v13 + 40) != v45 )
    {
      v38[0] = (__int64)L"med";
      v38[1] = 3LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF6u, 4u, (char *)(v13 + 40));
    }
    v26 = (char *)(v13 + 44);
    if ( *v26 != v46 )
    {
      v38[0] = (__int64)L"uc";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF9u, 1u, v26);
    }
  }
  v17 = 48LL
      * (unsigned int)Microsoft::Diagnostics::ScenarioDef::ReservedStateOrdinalToEscalationPropertiesIndex(
                        v14,
                        0xFCu,
                        v15,
                        v16)
      + a1
      + 280;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenarioDef::EscalationProperties::operator==(v17, v42) )
  {
    v38[0] = (__int64)L"fep";
    v38[1] = 3LL;
    JsonBuilder::AddValue(a2, Src, 0, (__int64)a3, (char **)v38, 0xFFu, 0, 0LL);
    v31 = v42;
    if ( si128.m128i_i64[1] >= 8uLL )
      v31 = (_QWORD *)v42[0];
    v38[0] = (__int64)v31;
    v38[1] = si128.m128i_i64[0];
    *(_OWORD *)v41 = *(_OWORD *)v38;
    v32 = *(_QWORD *)(v17 + 16);
    v33 = v17;
    if ( *(_QWORD *)(v17 + 24) >= 8uLL )
      v33 = *(_QWORD *)v17;
    v38[0] = v33;
    v38[1] = v32;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, v41) )
    {
      v34 = (char *)v17;
      if ( *(_QWORD *)(v17 + 24) >= 8uLL )
        v34 = *(char **)v17;
      v38[0] = (__int64)L"co";
      v38[1] = 2LL;
      JsonImplementType<wchar_t *>::AddValue(v39, (size_t)a2, 0, (__int64)Src, (char **)v38, v34);
    }
    if ( *(_DWORD *)(v17 + 32) != (_DWORD)v44 )
    {
      v38[0] = (__int64)L"me";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF7u, 4u, (char *)(v17 + 32));
    }
    if ( *(_DWORD *)(v17 + 36) != HIDWORD(v44) )
    {
      v38[0] = (__int64)L"mt";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF6u, 4u, (char *)(v17 + 36));
    }
    if ( *(_DWORD *)(v17 + 40) != v45 )
    {
      v38[0] = (__int64)L"med";
      v38[1] = 3LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF6u, 4u, (char *)(v17 + 40));
    }
    v35 = (char *)(v17 + 44);
    if ( *v35 != v46 )
    {
      v38[0] = (__int64)L"uc";
      v38[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)Src, (char **)v38, 0xF9u, 1u, v35);
    }
  }
  if ( *(_WORD *)(a1 + 400) == 43 )
  {
    Src[0] = (__int64)L"ai";
    Src[1] = 2LL;
    JsonBuilder::AddValue(a2, v38, 0, (__int64)a3, (char **)Src, 0xFFu, 0, 0LL);
    *(_OWORD *)v41 = *(_OWORD *)&off_1802CDE18;
    *(_OWORD *)Src = *(_OWORD *)(a1 + 400);
    *(_OWORD *)v39 = *(_OWORD *)v38;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v39);
    if ( *(_BYTE *)(a1 + 416) )
    {
      Src[0] = (__int64)L"ae";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v38, (char **)Src, 0xF9u, 1u, (char *)(a1 + 416));
    }
    if ( *(_BYTE *)(a1 + 417) )
    {
      Src[0] = (__int64)L"aa";
      Src[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v38, (char **)Src, 0xF9u, 1u, (char *)(a1 + 417));
    }
    if ( *(_WORD *)(a1 + 420) )
    {
      LOWORD(Src[0]) = *(_WORD *)(a1 + 420);
      v41[0] = (__int64)L"ah";
      v41[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v38, (char **)v41, 0xF6u, 2u, (char *)Src);
    }
    if ( *(_DWORD *)(a1 + 424) )
    {
      v41[0] = (__int64)L"bc";
      v41[1] = 2LL;
      JsonBuilder::AddValue(a2, v39, 0, (__int64)v38, (char **)v41, 0xF6u, 4u, (char *)(a1 + 424));
    }
  }
  if ( *(_BYTE *)(a1 + 432) )
  {
    LOBYTE(Src[0]) = *(_BYTE *)(a1 + 432);
    v41[0] = (__int64)L"sdt";
    v41[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v41, 0xF6u, 1u, (char *)Src);
    v41[0] = (__int64)L"sde";
    v41[1] = 3LL;
    JsonBuilder::AddValue(a2, v39, 0, (__int64)a3, (char **)v41, 0xFEu, 0, 0LL);
    v36 = *(char **)(a1 + 448);
    v37 = *(char **)(a1 + 440);
    if ( v37 != v36 )
    {
      v41[0] = (__int64)word_1802E8084;
      v41[1] = 0LL;
      do
      {
        JsonBuilder::AddValue(a2, v38, 0, (__int64)v39, (char **)v41, 0xF7u, 4u, v37);
        v37 += 4;
      }
      while ( v37 != v36 );
    }
  }
  if ( *(_QWORD *)(a1 + 496) != *(_QWORD *)(a1 + 504) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(v38);
    *(_OWORD *)v39 = *(_OWORD *)&off_1802CD8B8;
    *(_OWORD *)v41 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v41);
  }
  if ( *(_QWORD *)(a1 + 520) != *(_QWORD *)(a1 + 528) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(v38);
    *(_OWORD *)v39 = *(_OWORD *)&off_1802CD868;
    *(_OWORD *)v41 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v41);
  }
  if ( *(_QWORD *)(a1 + 544) != *(_QWORD *)(a1 + 552) )
  {
    std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>(v38);
    *(_OWORD *)v39 = *(_OWORD *)&off_1802CD8D8;
    *(_OWORD *)v41 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKeysArray((int)a2, (int)v41);
  }
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CD888;
  *(_OWORD *)v41 = *(_OWORD *)(a1 + 480);
  *(_OWORD *)v38 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v38);
  if ( *(_WORD *)(a1 + 464) == 44 )
  {
    *(_OWORD *)v39 = *(_OWORD *)&off_1802CD8C8;
    *(_OWORD *)v41 = *(_OWORD *)(a1 + 464);
    *(_OWORD *)v38 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeDbKey((int)a2, (int)v38);
  }
  return std::wstring::_Tidy_deallocate((__int64)v42);
}
