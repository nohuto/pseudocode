/*
 * XREFs of ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180072980
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@EV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x180072390 (--$_Insert_hint@AEAU-$pair@$$CBEV-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$alloca.c)
 *     ??$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180072800 (--$ToUIntT@E@String@Utils@Diagnostics@Microsoft@@SAEV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x1800731F0 (-DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonCons.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x180073B60 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800762F0 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800C9B14 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180127EA8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // r14d
  __int64 i; // rcx
  int v10; // edx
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
  __int64 j; // r9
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
  __int64 *v34; // r15
  __int64 v35; // r14
  __int64 v36; // rbx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rbx
  __int64 v45; // r8
  int v46; // eax
  int v47; // ecx
  unsigned __int64 v48; // rax
  int v49; // ecx
  int v50; // ecx
  unsigned __int64 v51; // rax
  char v52; // al
  _OWORD *v53; // rdx
  unsigned int *v54; // rax
  int v55; // eax
  unsigned int *v56; // rdx
  double v57; // xmm0_8
  unsigned __int64 v58; // rcx
  double v59; // xmm0_8
  unsigned __int64 v60; // rcx
  int v61; // [rsp+28h] [rbp-59h]
  int v62; // [rsp+28h] [rbp-59h]
  __int128 v63; // [rsp+38h] [rbp-49h] BYREF
  __m128i v64; // [rsp+48h] [rbp-39h] BYREF
  __m128i v65; // [rsp+58h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  unsigned __int8 v68; // [rsp+F0h] [rbp+6Fh]
  __int64 v69; // [rsp+F8h] [rbp+77h]
  __int64 v70; // [rsp+100h] [rbp+7Fh] BYREF

  v65 = *a3;
  if ( v65.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v65.m128i_u32[2] + 7) >= 0xFEu )
    {
      v7 = v65.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v65.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v8 = *(_DWORD *)(v6 + 4LL * v65.m128i_u32[2] + 8);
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
        switch ( v10 )
        {
          case 246:
            Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14);
            break;
          case 247:
            Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
            if ( Unchecked >= 0x8000000000000000uLL )
              goto LABEL_89;
            break;
          case 248:
            v57 = JsonImplementType<double>::GetUnchecked(v14);
            if ( v57 < 0.0 || v57 >= 1.844674407370955e19 )
              goto LABEL_89;
            v58 = 0LL;
            if ( v57 >= 9.223372036854776e18 )
            {
              v57 = v57 - 9.223372036854776e18;
              if ( v57 < 9.223372036854776e18 )
                v58 = 0x8000000000000000uLL;
            }
            Unchecked = v58 + (unsigned int)(int)v57;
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
            v61);
          __debugbreak();
        }
      }
    }
  }
LABEL_22:
  v65 = *(__m128i *)&off_1802D00A8;
  v64 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
    a2,
    (unsigned int)&v64,
    a1 + 24,
    (unsigned int)&v65,
    1);
  v65 = *(__m128i *)&off_1802D00B8;
  v64 = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
             a2,
             (unsigned int)&v64,
             (int)a1 + 48,
             (unsigned int)&v65,
             1);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v18 = a3->m128i_u32[2];
  v19 = *(_DWORD *)(a2 + 8);
  if ( v19 )
  {
    v20 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v18 + 7) >= 0xFEu )
    {
      result = (unsigned int)v18 + ((2 * (*(_DWORD *)(v20 + 4 * v18 + 4) & 0xFFFFFFu) + 15) >> 2);
      v21 = *(_DWORD *)(v20 + 4 * v18 + 8);
      if ( (_DWORD)result != v21 )
      {
        for ( j = *(unsigned int *)(v20 + 4 * result); ; j = *(unsigned int *)(v20 + 4LL * (unsigned int)j) )
        {
          v23 = *(_BYTE *)(v20 + 4LL * (unsigned int)j + 7);
          if ( v23 != -3 )
          {
            v24 = *(_DWORD *)(v20 + 4LL * (unsigned int)j + 4);
            result = v24 & 0xFFFFFF;
            v25 = v20 + 12 + 4LL * (unsigned int)j;
            if ( result == 2 )
              break;
          }
LABEL_35:
          if ( (_DWORD)j == v21 )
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
        if ( (_DWORD)j )
        {
          v69 = (unsigned int)j;
          if ( v23 != -1 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x18D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
              (const char *)0x87C52502LL,
              v62);
            __debugbreak();
          }
          v27 = (unsigned int *)(v20 + 4LL * ((unsigned int)j + ((2 * (v24 & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v28 = *v27;
            v27 = (unsigned int *)(v20 + 4 * v28);
          }
          while ( *((_BYTE *)v27 + 7) == 0xFD );
LABEL_44:
          result = v69;
          v30 = 0LL;
          if ( v19 && *(_BYTE *)(v20 + 4 * v69 + 7) >= 0xFEu )
          {
            result = *(unsigned int *)(v20 + 4 * v69 + 8);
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
                v62);
              __debugbreak();
            }
            v32 = *(_DWORD *)(v20 + 4 * v28 + 4) & 0xFFFFFF;
            v64.m128i_i64[0] = v20 + 4 * (v28 + 3);
            v64.m128i_i64[1] = v32;
            v33 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned char>(&v64, v20, v30, j);
            v68 = v33;
            v34 = (__int64 *)(a1 + 72);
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
              v65 = (__m128i)(unsigned __int64)v34;
              v38 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
              *((_BYTE *)v38 + 32) = v68;
              v38[5] = 0LL;
              v38[6] = 0LL;
              v38[7] = 0LL;
              *v38 = v35;
              v38[1] = v35;
              v38[2] = v35;
              *((_WORD *)v38 + 12) = 0;
              v65.m128i_i64[1] = 0LL;
              std::_Tree<std::_Tmap_traits<unsigned char,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>,std::less<unsigned char>,std::allocator<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>>,0>>::_Insert_hint<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>> &,std::_Tree_node<std::pair<unsigned char const,std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>>,void *> *>(
                v34,
                &v70,
                (__int64 *)v36,
                (unsigned __int8 *)v38 + 32,
                (__int64)v38);
              v36 = v70;
            }
            v39 = v36 + 40;
            LODWORD(v40) = 0;
            if ( *(_DWORD *)(a2 + 8) )
            {
              v41 = *(_QWORD *)a2;
              if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v28 + 7) >= 0xFEu )
              {
                v56 = (unsigned int *)(v41
                                     + 4LL
                                     * ((unsigned int)v28
                                      + ((2 * (*(_DWORD *)(v41 + 4 * v28 + 4) & 0xFFFFFFu) + 15) >> 2)));
                do
                {
                  v40 = *v56;
                  v56 = (unsigned int *)(v41 + 4 * v40);
                }
                while ( *((_BYTE *)v56 + 7) == 0xFD );
              }
            }
            while ( 1 )
            {
              LODWORD(v42) = 0;
              v19 = *(_DWORD *)(a2 + 8);
              if ( v19 )
              {
                v43 = *(_QWORD *)a2;
                if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v28 + 7) >= 0xFEu )
                {
                  j = v43 + 4LL * *(unsigned int *)(v43 + 4 * v28 + 8);
                  do
                  {
                    v42 = *(unsigned int *)j;
                    j = v43 + 4 * v42;
                  }
                  while ( *(_BYTE *)(j + 7) == 0xFD );
                }
              }
              v20 = *(_QWORD *)a2;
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
              LOWORD(v63) = 42;
              v44 = (unsigned int)v40;
              v45 = v20 + 4LL * (unsigned int)v40;
              v46 = *(unsigned __int8 *)(v45 + 7);
              if ( v46 == 246 )
                break;
              v55 = v46 - 247;
              if ( v55 )
              {
                if ( v55 == 1 )
                {
                  v59 = JsonImplementType<double>::GetUnchecked(v20 + 4LL * (unsigned int)v40);
                  if ( v59 >= 0.0 && v59 < 1.844674407370955e19 )
                  {
                    v60 = 0LL;
                    if ( v59 >= 9.223372036854776e18 )
                    {
                      v59 = v59 - 9.223372036854776e18;
                      if ( v59 < 9.223372036854776e18 )
                        v60 = 0x8000000000000000uLL;
                    }
                    v51 = v60 + (unsigned int)(int)v59;
                    goto LABEL_69;
                  }
                }
              }
              else
              {
                *((_QWORD *)&v63 + 1) = JsonImplementType<__int64>::GetUnchecked(v20 + 4LL * (unsigned int)v40);
                if ( *((_QWORD *)&v63 + 1) < 0x8000000000000000uLL )
                  goto LABEL_70;
              }
              *((_QWORD *)&v63 + 1) = 0LL;
              v52 = 1;
LABEL_71:
              if ( v52 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x198,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostatemodeldef.cpp",
                  (const char *)0x87C52502LL,
                  v62);
                __debugbreak();
              }
              v53 = *(_OWORD **)(v39 + 8);
              if ( *(_OWORD **)(v39 + 16) == v53 )
              {
                std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                  v39,
                  v53,
                  &v63);
              }
              else
              {
                *v53 = v63;
                *(_QWORD *)(v39 + 8) += 16LL;
              }
              v54 = (unsigned int *)(*(_QWORD *)a2 + 4 * v44);
              do
              {
                v40 = *v54;
                v54 = (unsigned int *)(*(_QWORD *)a2 + 4 * v40);
              }
              while ( *((_BYTE *)v54 + 7) == 0xFD );
            }
            v47 = *(_DWORD *)(v45 + 8);
            v48 = (2 * (unsigned __int64)(*(_DWORD *)(v45 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( v47 == 4 )
            {
              v51 = *(unsigned int *)(v45 + 4 * v48);
            }
            else
            {
              v49 = v47 - 1;
              if ( v49 )
              {
                v50 = v49 - 1;
                if ( v50 )
                {
                  if ( v50 == 6 )
                    v51 = *(_QWORD *)(v45 + 4 * v48);
                  else
                    v51 = 0LL;
                }
                else
                {
                  v51 = *(unsigned __int16 *)(v45 + 4 * v48);
                }
              }
              else
              {
                v51 = *(unsigned __int8 *)(v45 + 4 * v48);
              }
            }
LABEL_69:
            *((_QWORD *)&v63 + 1) = v51;
LABEL_70:
            v52 = 0;
            goto LABEL_71;
          }
        }
      }
    }
  }
  return result;
}
