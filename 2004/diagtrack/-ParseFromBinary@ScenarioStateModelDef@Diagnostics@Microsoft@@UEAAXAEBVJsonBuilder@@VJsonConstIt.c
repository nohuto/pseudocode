/*
 * XREFs of ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800904C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18008FED0 (--$_Insert_hint@AEAU-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$alloca.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180090340 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x180090D30 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800916A0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // r14d
  __int64 i; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r9
  char *v13; // rsi
  __int64 v14; // rcx
  unsigned __int64 Unchecked; // rax
  char v16; // cl
  __int64 result; // rax
  __int64 v18; // r8
  int v19; // r12d
  __int64 v20; // rdx
  int v21; // r15d
  unsigned int j; // r9d
  char v23; // bl
  int v24; // r14d
  __int64 v25; // rcx
  char *v26; // rsi
  unsigned int *v27; // rcx
  __int64 v28; // rsi
  unsigned int *v29; // rax
  __int64 v30; // r8
  unsigned int *v31; // rcx
  __int64 v32; // rax
  unsigned __int8 v33; // al
  _QWORD *v34; // r15
  __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rdx
  unsigned int *v44; // r9
  __int64 v45; // rbx
  __int64 v46; // r8
  int v47; // eax
  int v48; // ecx
  unsigned __int64 v49; // rax
  int v50; // ecx
  int v51; // ecx
  unsigned __int64 v52; // rax
  char v53; // al
  _OWORD *v54; // rdx
  unsigned int *v55; // rax
  int v56; // eax
  unsigned int *v57; // rdx
  double v58; // xmm0_8
  unsigned __int64 v59; // rcx
  double v60; // xmm0_8
  unsigned __int64 v61; // rcx
  int v62; // [rsp+28h] [rbp-59h]
  int v63; // [rsp+28h] [rbp-59h]
  __int128 v64; // [rsp+38h] [rbp-49h] BYREF
  __m128i v65; // [rsp+48h] [rbp-39h] BYREF
  __m128i v66; // [rsp+58h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int8 v69; // [rsp+F0h] [rbp+6Fh]
  __int64 v70; // [rsp+F8h] [rbp+77h]
  __int64 v71; // [rsp+100h] [rbp+7Fh] BYREF

  v66 = *a3;
  if ( (__int64 *)v66.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v6 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v66.m128i_u32[2] + 7) >= 0xFEu )
    {
      v7 = v66.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v66.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v8 = *(_DWORD *)(v6 + 4LL * v66.m128i_u32[2] + 8);
      if ( (_DWORD)v7 != v8 )
      {
        for ( i = *(unsigned int *)(v6 + 4 * v7); ; i = *(unsigned int *)(v6 + 4 * i) )
        {
          v10 = *(unsigned __int8 *)(v6 + 4 * i + 7);
          if ( (_BYTE)v10 != 0xFD )
          {
            v11 = *(_DWORD *)(v6 + 4 * i + 4) & 0xFFFFFF;
            v12 = v6 + 12 + 4 * i;
            if ( v11 == 2 )
              break;
          }
LABEL_14:
          if ( (_DWORD)i == v8 )
            goto LABEL_22;
        }
        v13 = (char *)L"in" - v12;
        while ( 1 )
        {
          if ( *(_WORD *)v12 < *(_WORD *)&v13[v12] || *(_WORD *)v12 > *(_WORD *)&v13[v12] )
            goto LABEL_14;
          if ( v11 == 1 )
            break;
          --v11;
          v12 += 2LL;
        }
        if ( !(_DWORD)i )
          goto LABEL_22;
        v14 = v6 + 4 * i;
        switch ( (_DWORD)v10 )
        {
          case 0xF6:
            Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14);
            break;
          case 0xF7:
            Unchecked = JsonImplementType<__int64>::GetUnchecked(v14, v10, v6);
            if ( Unchecked >= 0x8000000000000000uLL )
              goto LABEL_89;
            break;
          case 0xF8:
            v58 = JsonImplementType<double>::GetUnchecked(v14, v10, v6);
            if ( v58 < 0.0 || v58 >= 1.844674407370955e19 )
              goto LABEL_89;
            v59 = 0LL;
            if ( v58 >= 9.223372036854776e18 )
            {
              v58 = v58 - 9.223372036854776e18;
              if ( v58 < 9.223372036854776e18 )
                v59 = 0x8000000000000000uLL;
            }
            Unchecked = v59 + (unsigned int)(int)v58;
            break;
          default:
            goto LABEL_89;
        }
        if ( Unchecked < 0x100 )
        {
          v16 = 1;
          goto LABEL_21;
        }
LABEL_89:
        v16 = 0;
        LOBYTE(Unchecked) = 0;
LABEL_21:
        *(_BYTE *)(a1 + 16) = Unchecked;
        if ( !v16 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x322,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v62);
          __debugbreak();
        }
      }
    }
  }
LABEL_22:
  v66 = *(__m128i *)&off_1802CE2F0;
  v65 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    (_DWORD)a2,
    (unsigned int)&v65,
    a1 + 24,
    (unsigned int)&v66,
    1);
  v66 = *(__m128i *)&off_1802CE300;
  v65 = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
             (_DWORD)a2,
             (unsigned int)&v65,
             (int)a1 + 48,
             (unsigned int)&v66,
             1);
  if ( (__int64 *)a3->m128i_i64[0] != a2 )
    __int2c();
  v18 = a3->m128i_u32[2];
  v19 = *((_DWORD *)a2 + 2);
  if ( v19 )
  {
    v20 = *a2;
    if ( *(_BYTE *)(*a2 + 4 * v18 + 7) >= 0xFEu )
    {
      result = (unsigned int)v18 + ((2 * (*(_DWORD *)(v20 + 4 * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
      v21 = *(_DWORD *)(v20 + 4 * v18 + 8);
      if ( (_DWORD)result != v21 )
      {
        for ( j = *(_DWORD *)(v20 + 4 * result); ; j = *(_DWORD *)(v20 + 4LL * j) )
        {
          v23 = *(_BYTE *)(v20 + 4LL * j + 7);
          if ( v23 != -3 )
          {
            v24 = *(_DWORD *)(v20 + 4LL * j + 4);
            result = v24 & 0xFFFFFF;
            v25 = v20 + 12 + 4LL * j;
            if ( result == 2 )
              break;
          }
LABEL_35:
          if ( j == v21 )
            return result;
        }
        v26 = (char *)L"tn" - v25;
        while ( 1 )
        {
          if ( *(_WORD *)v25 < *(_WORD *)&v26[v25] || *(_WORD *)v25 > *(_WORD *)&v26[v25] )
            goto LABEL_35;
          if ( result == 1 )
            break;
          --result;
          v25 += 2LL;
        }
        if ( j )
        {
          v70 = j;
          if ( v23 != -1 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x18D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
              (const char *)0x87C52502LL,
              v63);
            __debugbreak();
          }
          v27 = (unsigned int *)(v20 + 4LL * (j + ((2 * (v24 & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v28 = *v27;
            v27 = (unsigned int *)(v20 + 4 * v28);
          }
          while ( *((_BYTE *)v27 + 7) == 0xFD );
LABEL_44:
          result = v70;
          LODWORD(v30) = 0;
          if ( v19 && *(_BYTE *)(v20 + 4 * v70 + 7) >= 0xFEu )
          {
            result = *(unsigned int *)(v20 + 4 * v70 + 8);
            v31 = (unsigned int *)(v20 + 4 * result);
            do
            {
              v30 = *v31;
              v31 = (unsigned int *)(v20 + 4 * v30);
            }
            while ( *((_BYTE *)v31 + 7) == 0xFD );
          }
          if ( (_DWORD)v28 != (_DWORD)v30 )
          {
            if ( *(_BYTE *)(v20 + 4 * v28 + 7) != 0xFE )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x190,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                (const char *)0x87C52502LL,
                v63);
              __debugbreak();
            }
            v32 = *(_DWORD *)(v20 + 4 * v28 + 4) & 0xFFFFFF;
            v65.m128i_i64[0] = v20 + 4 * (v28 + 3);
            v65.m128i_i64[1] = v32;
            v33 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v65);
            v69 = v33;
            v34 = (_QWORD *)(a1 + 72);
            v35 = *(_QWORD *)(a1 + 72);
            v36 = v35;
            v37 = *(_QWORD *)(v35 + 8);
            if ( *(_BYTE *)(v37 + 25) )
              goto LABEL_55;
            do
            {
              if ( *(_BYTE *)(v37 + 32) < v33 )
              {
                v37 = *(_QWORD *)(v37 + 16);
              }
              else
              {
                v36 = v37;
                v37 = *(_QWORD *)v37;
              }
            }
            while ( !*(_BYTE *)(v37 + 25) );
            if ( v36 == v35 || v33 < *(_BYTE *)(v36 + 32) )
            {
LABEL_55:
              v66 = (__m128i)(unsigned __int64)v34;
              v38 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
              *((_BYTE *)v38 + 32) = v69;
              v38[5] = 0LL;
              v38[6] = 0LL;
              v38[7] = 0LL;
              *v38 = v35;
              v38[1] = v35;
              v38[2] = v35;
              *((_WORD *)v38 + 12) = 0;
              v66.m128i_i64[1] = 0LL;
              std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::_Insert_hint<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>> &,std::_Tree_node<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>,void *> *>(
                v34,
                &v71,
                (__int64 *)v36,
                (unsigned __int8 *)v38 + 32,
                (__int64)v38);
              v36 = v71;
            }
            v39 = v36 + 40;
            LODWORD(v40) = 0;
            if ( *((_DWORD *)a2 + 2) )
            {
              v41 = *a2;
              if ( *(_BYTE *)(*a2 + 4 * v28 + 7) >= 0xFEu )
              {
                v57 = (unsigned int *)(v41
                                     + 4LL
                                     * ((unsigned int)v28
                                      + ((2 * (*(_DWORD *)(v41 + 4 * v28 + 4) & 0xFFFFFFu) + 15) >> 2)));
                do
                {
                  v40 = *v57;
                  v57 = (unsigned int *)(v41 + 4 * v40);
                }
                while ( *((_BYTE *)v57 + 7) == 0xFD );
              }
            }
            while ( 1 )
            {
              LODWORD(v42) = 0;
              v19 = *((_DWORD *)a2 + 2);
              if ( v19 )
              {
                v43 = *a2;
                if ( *(_BYTE *)(*a2 + 4 * v28 + 7) >= 0xFEu )
                {
                  v44 = (unsigned int *)(v43 + 4LL * *(unsigned int *)(v43 + 4 * v28 + 8));
                  do
                  {
                    v42 = *v44;
                    v44 = (unsigned int *)(v43 + 4 * v42);
                  }
                  while ( *((_BYTE *)v44 + 7) == 0xFD );
                }
              }
              v20 = *a2;
              if ( (_DWORD)v40 == (_DWORD)v42 )
              {
                v29 = (unsigned int *)(v20 + 4 * v28);
                do
                {
                  v28 = *v29;
                  v29 = (unsigned int *)(v20 + 4 * v28);
                }
                while ( *((_BYTE *)v29 + 7) == 0xFD );
                goto LABEL_44;
              }
              LOWORD(v64) = 42;
              v45 = (unsigned int)v40;
              v46 = v20 + 4LL * (unsigned int)v40;
              v47 = *(unsigned __int8 *)(v46 + 7);
              if ( v47 == 246 )
                break;
              v56 = v47 - 247;
              if ( v56 )
              {
                if ( v56 == 1 )
                {
                  v60 = JsonImplementType<double>::GetUnchecked(v20 + 4LL * (unsigned int)v40, v20, v46);
                  if ( v60 >= 0.0 && v60 < 1.844674407370955e19 )
                  {
                    v61 = 0LL;
                    if ( v60 >= 9.223372036854776e18 )
                    {
                      v60 = v60 - 9.223372036854776e18;
                      if ( v60 < 9.223372036854776e18 )
                        v61 = 0x8000000000000000uLL;
                    }
                    v52 = v61 + (unsigned int)(int)v60;
                    goto LABEL_69;
                  }
                }
              }
              else
              {
                *((_QWORD *)&v64 + 1) = JsonImplementType<__int64>::GetUnchecked(
                                          v20 + 4LL * (unsigned int)v40,
                                          v20,
                                          v46);
                if ( *((_QWORD *)&v64 + 1) < 0x8000000000000000uLL )
                  goto LABEL_70;
              }
              *((_QWORD *)&v64 + 1) = 0LL;
              v53 = 1;
LABEL_71:
              if ( v53 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x198,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                  (const char *)0x87C52502LL,
                  v63);
                __debugbreak();
              }
              v54 = *(_OWORD **)(v39 + 8);
              if ( *(_OWORD **)(v39 + 16) == v54 )
              {
                std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                  v39,
                  v54,
                  &v64);
              }
              else
              {
                *v54 = v64;
                *(_QWORD *)(v39 + 8) += 16LL;
              }
              v55 = (unsigned int *)(*a2 + 4 * v45);
              do
              {
                v40 = *v55;
                v55 = (unsigned int *)(*a2 + 4 * v40);
              }
              while ( *((_BYTE *)v55 + 7) == 0xFD );
            }
            v48 = *(_DWORD *)(v46 + 8);
            v49 = (2 * (unsigned __int64)(*(_DWORD *)(v46 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( v48 == 4 )
            {
              v52 = *(unsigned int *)(v46 + 4 * v49);
            }
            else
            {
              v50 = v48 - 1;
              if ( v50 )
              {
                v51 = v50 - 1;
                if ( v51 )
                {
                  if ( v51 == 6 )
                    v52 = *(_QWORD *)(v46 + 4 * v49);
                  else
                    v52 = 0LL;
                }
                else
                {
                  v52 = *(unsigned __int16 *)(v46 + 4 * v49);
                }
              }
              else
              {
                v52 = *(unsigned __int8 *)(v46 + 4 * v49);
              }
            }
LABEL_69:
            *((_QWORD *)&v64 + 1) = v52;
LABEL_70:
            v53 = 0;
            goto LABEL_71;
          }
        }
      }
    }
  }
  return result;
}
