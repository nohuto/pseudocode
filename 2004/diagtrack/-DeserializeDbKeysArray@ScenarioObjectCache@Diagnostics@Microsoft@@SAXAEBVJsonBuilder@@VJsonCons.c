/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x180090D30
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800904C0 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18005DE60 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800916A0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180091D70 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKeysArray(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        char a5)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // r14d
  __int64 v9; // rax
  unsigned int i; // r8d
  __int64 v11; // rbx
  char v12; // dl
  int v13; // r12d
  _WORD *v14; // r9
  __int64 v15; // rax
  __int64 v16; // r10
  int v17; // r10d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // r14
  __int64 v24; // r12
  __int64 v25; // rsi
  unsigned __int64 v26; // r15
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // r15
  int v36; // eax
  int v37; // ecx
  unsigned __int64 v38; // rax
  int v39; // ecx
  int v40; // ecx
  unsigned __int64 v41; // rax
  _OWORD *v42; // rdx
  unsigned int *v43; // rax
  __int64 v44; // r9
  int v45; // eax
  int v46; // ecx
  unsigned __int64 v47; // rax
  int v48; // ecx
  int v49; // ecx
  unsigned __int64 v50; // rax
  char v51; // cl
  __int16 v52; // r9
  int v53; // eax
  unsigned int *v54; // rax
  char v55; // al
  int v56; // eax
  int v57; // eax
  unsigned int *v58; // r8
  unsigned int *v59; // r8
  unsigned int *v60; // r9
  unsigned int *v61; // rdx
  double v62; // xmm0_8
  unsigned __int64 v63; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v65; // rcx
  unsigned __int64 v66; // [rsp+20h] [rbp-61h]
  __int64 v67; // [rsp+28h] [rbp-59h]
  __int128 v68; // [rsp+30h] [rbp-51h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-41h] BYREF
  char v70[16]; // [rsp+60h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]
  int v72; // [rsp+E0h] [rbp+5Fh]
  int v73; // [rsp+E8h] [rbp+67h]

  v68 = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v6 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_52;
  v7 = *a1;
  if ( *(_BYTE *)(v7 + 4 * v6 + 7) < 0xFEu )
    goto LABEL_52;
  v8 = *(_DWORD *)(v7 + 4 * v6 + 8);
  v9 = (unsigned int)v6 + ((2 * (*(_DWORD *)(v7 + 4 * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_52;
  for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    v11 = i;
    v12 = *(_BYTE *)(v7 + 4LL * i + 7);
    if ( v12 == -3 )
      goto LABEL_15;
    v13 = *(_DWORD *)(v7 + 4LL * i + 4);
    v14 = (_WORD *)(v7 + 12 + 4LL * i);
    if ( (v13 & 0xFFFFFF) != *((_QWORD *)&v68 + 1) )
      goto LABEL_15;
    v15 = *((_QWORD *)&v68 + 1);
    if ( !*((_QWORD *)&v68 + 1) )
      break;
    v16 = v68 - (_QWORD)v14;
    while ( *v14 >= *(_WORD *)((char *)v14 + v16) && *v14 <= *(_WORD *)((char *)v14 + v16) )
    {
      if ( v15 == 1 )
        goto LABEL_17;
      --v15;
      ++v14;
    }
LABEL_15:
    if ( i == v8 )
      goto LABEL_52;
  }
LABEL_17:
  if ( !i )
  {
LABEL_52:
    if ( !a5 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x297,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v66);
      JUMPOUT(0x18009146DLL);
    }
    return;
  }
  if ( v12 != -2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x29D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v66);
    __debugbreak();
  }
  v61 = (unsigned int *)(v7 + 4LL * (i + ((2 * (v13 & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v44 = *v61;
    v61 = (unsigned int *)(v7 + 4 * v44);
  }
  while ( *((_BYTE *)v61 + 7) == 0xFD );
  while ( 2 )
  {
    v17 = *((_DWORD *)a1 + 2);
    LODWORD(v18) = 0;
    if ( v17 )
    {
      v19 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v11 + 7) >= 0xFEu )
      {
        v58 = (unsigned int *)(v19 + 4LL * *(unsigned int *)(v19 + 4 * v11 + 8));
        do
        {
          v18 = *v58;
          v58 = (unsigned int *)(v19 + 4 * v18);
        }
        while ( *((_BYTE *)v58 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v44 != (_DWORD)v18 )
    {
      v20 = *a1;
      v21 = (unsigned int)v44;
      v67 = (unsigned int)v44;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v44 + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v66);
        __debugbreak();
      }
      LOWORD(v68) = 0;
      LODWORD(v22) = 0;
      *((_QWORD *)&v68 + 1) = 0LL;
      if ( v17 )
      {
        v60 = (unsigned int *)(v20
                             + 4LL
                             * ((unsigned int)v44
                              + ((2 * (*(_DWORD *)(v20 + 4LL * (unsigned int)v44 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v22 = *v60;
          v60 = (unsigned int *)(v20 + 4 * v22);
        }
        while ( *((_BYTE *)v60 + 7) == 0xFD );
      }
      LODWORD(v23) = 0;
      if ( v17 )
      {
        v59 = (unsigned int *)(v20 + 4LL * *(unsigned int *)(v20 + 4 * v21 + 8));
        do
        {
          v23 = *v59;
          v59 = (unsigned int *)(v20 + 4 * v23);
        }
        while ( *((_BYTE *)v59 + 7) == 0xFD );
      }
LABEL_26:
      if ( (_DWORD)v22 == (_DWORD)v23 )
      {
        v42 = *(_OWORD **)(a3 + 8);
        if ( *(_OWORD **)(a3 + 16) == v42 )
        {
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            a3,
            v42,
            &v68);
        }
        else
        {
          *v42 = v68;
          *(_QWORD *)(a3 + 8) += 16LL;
        }
        v43 = (unsigned int *)(*a1 + 4 * v67);
        do
        {
          v44 = *v43;
          v43 = (unsigned int *)(*a1 + 4 * v44);
        }
        while ( *((_BYTE *)v43 + 7) == 0xFD );
        continue;
      }
      v24 = (unsigned int)v22;
      v25 = v20 + 4LL * (unsigned int)v22;
      v26 = *(_DWORD *)(v25 + 4) & 0xFFFFFF;
      v27 = (unsigned int)v26;
      if ( v26 > 2 )
        v27 = 2LL;
      v28 = _o__wcsnicmp(v25 + 12, L"ty", v27);
      v30 = (unsigned int)v26 - _mm_srli_si128(*(__m128i *)&off_1802CE1A0, 8).m128i_u64[0];
      if ( !v28 )
        v28 = v30;
      if ( v28 )
      {
        v31 = (unsigned int)v26;
        if ( v26 > 1 )
          v31 = 1LL;
        v32 = _o__wcsnicmp(v25 + 12, L"h", v31);
        v35 = v26 - _mm_srli_si128(*(__m128i *)&off_1802CE1B0, 8).m128i_u64[0];
        v66 = v35;
        if ( !v32 )
          v32 = v35;
        if ( v32 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2B2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v35);
          __debugbreak();
        }
        v36 = *(unsigned __int8 *)(v25 + 7);
        if ( v36 == 246 )
        {
          v37 = *(_DWORD *)(v25 + 8);
          v38 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v37 == 4 )
          {
            v41 = *(unsigned int *)(v25 + 4 * v38);
          }
          else
          {
            v39 = v37 - 1;
            if ( v39 )
            {
              v40 = v39 - 1;
              if ( v40 )
              {
                if ( v40 == 6 )
                  v41 = *(_QWORD *)(v25 + 4 * v38);
                else
                  v41 = 0LL;
              }
              else
              {
                v41 = *(unsigned __int16 *)(v25 + 4 * v38);
              }
            }
            else
            {
              v41 = *(unsigned __int8 *)(v25 + 4 * v38);
            }
          }
          goto LABEL_67;
        }
        v57 = v36 - 247;
        if ( v57 )
        {
          if ( v57 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v25, v33, v34);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v65 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v65 = 0x8000000000000000uLL;
              }
              v41 = v65 + (unsigned int)(int)Unchecked;
LABEL_67:
              *((_QWORD *)&v68 + 1) = v41;
              goto LABEL_68;
            }
          }
LABEL_87:
          v55 = 1;
          *((_QWORD *)&v68 + 1) = 0LL;
        }
        else
        {
          *((_QWORD *)&v68 + 1) = JsonImplementType<__int64>::GetUnchecked(v25, v33, v34);
          if ( *((_QWORD *)&v68 + 1) >= 0x8000000000000000uLL )
            goto LABEL_87;
LABEL_68:
          v55 = 0;
        }
        if ( v55 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v35);
          __debugbreak();
        }
LABEL_63:
        v20 = *a1;
        v54 = (unsigned int *)(*a1 + 4 * v24);
        do
        {
          v22 = *v54;
          v54 = (unsigned int *)(v20 + 4 * v22);
        }
        while ( *((_BYTE *)v54 + 7) == 0xFD );
        goto LABEL_26;
      }
      v45 = *(unsigned __int8 *)(v25 + 7);
      if ( v45 == 246 )
      {
        v46 = *(_DWORD *)(v25 + 8);
        v47 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v46 == 4 )
        {
          v50 = *(unsigned int *)(v25 + 4 * v47);
        }
        else
        {
          v48 = v46 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              if ( v49 == 6 )
                v50 = *(_QWORD *)(v25 + 4 * v47);
              else
                v50 = 0LL;
            }
            else
            {
              v50 = *(unsigned __int16 *)(v25 + 4 * v47);
            }
          }
          else
          {
            v50 = *(unsigned __int8 *)(v25 + 4 * v47);
          }
        }
        goto LABEL_56;
      }
      v56 = v45 - 247;
      if ( !v56 )
      {
        v50 = JsonImplementType<__int64>::GetUnchecked(v25, v30, v29);
        if ( v50 < 0x8000000000000000uLL )
          goto LABEL_56;
        goto LABEL_84;
      }
      if ( v56 != 1 )
        goto LABEL_84;
      v62 = JsonImplementType<double>::GetUnchecked(v25, v30, v29);
      if ( v62 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        || v62 >= 1.844674407370955e19 )
      {
        goto LABEL_84;
      }
      v63 = 0LL;
      if ( v62 >= 9.223372036854776e18 )
      {
        v62 = v62 - 9.223372036854776e18;
        if ( v62 < 9.223372036854776e18 )
          v63 = 0x8000000000000000uLL;
      }
      v50 = v63 + (unsigned int)(int)v62;
LABEL_56:
      if ( v50 < 0x10000 )
      {
        v51 = 0;
      }
      else
      {
LABEL_84:
        v51 = 1;
        LOWORD(v50) = 0;
      }
      if ( v51 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v66);
        __debugbreak();
      }
      pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                       v70,
                                       (unsigned __int16)v50,
                                       0LL,
                                       0LL,
                                       v66);
      if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
      {
        LOBYTE(v72) = 1;
        HIWORD(v72) = word_1802E94B0[pExceptionObject.m128i_i64[1]];
        v53 = v72;
      }
      else
      {
        LOBYTE(v73) = 0;
        HIWORD(v73) = v52;
        v53 = v73;
      }
      if ( !(_BYTE)v53 )
      {
        std::exception::exception(
          (std::exception *)&pExceptionObject,
          "ScenarioDbObjectType::_from_integral: invalid argument");
        pExceptionObject.m128i_i64[0] = (__int64)&std::logic_error::`vftable';
        throw (std::runtime_error *)&pExceptionObject;
      }
      LOWORD(v68) = HIWORD(v53);
      goto LABEL_63;
    }
    break;
  }
}
