/*
 * XREFs of ?DeserializeDbKeysArray@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAV?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@7@VDeserializeType@EnumDetails@23@@Z @ 0x18009E480
 * Callers:
 *     ?ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009DC10 (-ParseFromBinary@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009F840 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18007D314 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18009EDF0 (--$_Emplace_reallocate@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$vector@UScenarioDbLookupP.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18009F4C0 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800A6AB8 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180132168 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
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
  int v29; // edx
  __int64 v30; // r8
  int v31; // eax
  unsigned __int64 v32; // r15
  int v33; // eax
  int v34; // ecx
  unsigned __int64 v35; // rax
  int v36; // ecx
  int v37; // ecx
  unsigned __int64 v38; // rax
  _OWORD *v39; // rdx
  unsigned int *v40; // rax
  __int64 v41; // r9
  int v42; // eax
  int v43; // ecx
  unsigned __int64 v44; // rax
  int v45; // ecx
  int v46; // ecx
  unsigned __int64 v47; // rax
  char v48; // cl
  __int16 v49; // r9
  int v50; // eax
  unsigned int *v51; // rax
  char v52; // al
  int v53; // eax
  int v54; // eax
  unsigned int *v55; // r8
  unsigned int *v56; // r8
  unsigned int *v57; // r9
  unsigned int *v58; // rdx
  double v59; // xmm0_8
  unsigned __int64 v60; // rcx
  double Unchecked; // xmm0_8
  unsigned __int64 v62; // rcx
  unsigned __int64 v63; // [rsp+20h] [rbp-61h]
  __int64 v64; // [rsp+28h] [rbp-59h]
  __int128 v65; // [rsp+30h] [rbp-51h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-41h] BYREF
  char v67[16]; // [rsp+60h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]
  int v69; // [rsp+E0h] [rbp+5Fh]
  int v70; // [rsp+E8h] [rbp+67h]

  v65 = *a4;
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
    if ( (v13 & 0xFFFFFF) != *((_QWORD *)&v65 + 1) )
      goto LABEL_15;
    v15 = *((_QWORD *)&v65 + 1);
    if ( !*((_QWORD *)&v65 + 1) )
      break;
    v16 = v65 - (_QWORD)v14;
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
        v63);
      JUMPOUT(0x18009EBBDLL);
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
      v63);
    __debugbreak();
  }
  v58 = (unsigned int *)(v7 + 4LL * (i + ((2 * (v13 & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v41 = *v58;
    v58 = (unsigned int *)(v7 + 4 * v41);
  }
  while ( *((_BYTE *)v58 + 7) == 0xFD );
  while ( 2 )
  {
    v17 = *((_DWORD *)a1 + 2);
    LODWORD(v18) = 0;
    if ( v17 )
    {
      v19 = *a1;
      if ( *(_BYTE *)(*a1 + 4 * v11 + 7) >= 0xFEu )
      {
        v55 = (unsigned int *)(v19 + 4LL * *(unsigned int *)(v19 + 4 * v11 + 8));
        do
        {
          v18 = *v55;
          v55 = (unsigned int *)(v19 + 4 * v18);
        }
        while ( *((_BYTE *)v55 + 7) == 0xFD );
      }
    }
    if ( (_DWORD)v41 != (_DWORD)v18 )
    {
      v20 = *a1;
      v21 = (unsigned int)v41;
      v64 = (unsigned int)v41;
      if ( *(_BYTE *)(*a1 + 4LL * (unsigned int)v41 + 7) != 0xFF )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A0,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v63);
        __debugbreak();
      }
      LOWORD(v65) = 0;
      LODWORD(v22) = 0;
      *((_QWORD *)&v65 + 1) = 0LL;
      if ( v17 )
      {
        v57 = (unsigned int *)(v20
                             + 4LL
                             * ((unsigned int)v41
                              + ((2 * (*(_DWORD *)(v20 + 4LL * (unsigned int)v41 + 4) & 0xFFFFFFu) + 15) >> 2)));
        do
        {
          v22 = *v57;
          v57 = (unsigned int *)(v20 + 4 * v22);
        }
        while ( *((_BYTE *)v57 + 7) == 0xFD );
      }
      LODWORD(v23) = 0;
      if ( v17 )
      {
        v56 = (unsigned int *)(v20 + 4LL * *(unsigned int *)(v20 + 4 * v21 + 8));
        do
        {
          v23 = *v56;
          v56 = (unsigned int *)(v20 + 4 * v23);
        }
        while ( *((_BYTE *)v56 + 7) == 0xFD );
      }
LABEL_26:
      if ( (_DWORD)v22 == (_DWORD)v23 )
      {
        v39 = *(_OWORD **)(a3 + 8);
        if ( *(_OWORD **)(a3 + 16) == v39 )
        {
          std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioDbLookupPair>(
            a3,
            v39,
            &v65);
        }
        else
        {
          *v39 = v65;
          *(_QWORD *)(a3 + 8) += 16LL;
        }
        v40 = (unsigned int *)(*a1 + 4 * v64);
        do
        {
          v41 = *v40;
          v40 = (unsigned int *)(*a1 + 4 * v41);
        }
        while ( *((_BYTE *)v40 + 7) == 0xFD );
        continue;
      }
      v24 = (unsigned int)v22;
      v25 = v20 + 4LL * (unsigned int)v22;
      v26 = *(_DWORD *)(v25 + 4) & 0xFFFFFF;
      v27 = (unsigned int)v26;
      if ( v26 > 2 )
        v27 = 2LL;
      v28 = _o__wcsnicmp(v25 + 12, L"ty", v27);
      v29 = v26 - _mm_srli_si128(*(__m128i *)&off_1802CD598, 8).m128i_u32[0];
      if ( !v28 )
        v28 = v29;
      if ( v28 )
      {
        v30 = (unsigned int)v26;
        if ( v26 > 1 )
          v30 = 1LL;
        v31 = _o__wcsnicmp(v25 + 12, L"h", v30);
        v32 = v26 - _mm_srli_si128(*(__m128i *)&off_1802CD5A8, 8).m128i_u64[0];
        v63 = v32;
        if ( !v31 )
          v31 = v32;
        if ( v31 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2B2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52500LL,
            v32);
          __debugbreak();
        }
        v33 = *(unsigned __int8 *)(v25 + 7);
        if ( v33 == 246 )
        {
          v34 = *(_DWORD *)(v25 + 8);
          v35 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v34 == 4 )
          {
            v38 = *(unsigned int *)(v25 + 4 * v35);
          }
          else
          {
            v36 = v34 - 1;
            if ( v36 )
            {
              v37 = v36 - 1;
              if ( v37 )
              {
                if ( v37 == 6 )
                  v38 = *(_QWORD *)(v25 + 4 * v35);
                else
                  v38 = 0LL;
              }
              else
              {
                v38 = *(unsigned __int16 *)(v25 + 4 * v35);
              }
            }
            else
            {
              v38 = *(unsigned __int8 *)(v25 + 4 * v35);
            }
          }
          goto LABEL_67;
        }
        v54 = v33 - 247;
        if ( v54 )
        {
          if ( v54 == 1 )
          {
            Unchecked = JsonImplementType<double>::GetUnchecked(v25);
            if ( Unchecked >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && Unchecked < 1.844674407370955e19 )
            {
              v62 = 0LL;
              if ( Unchecked >= 9.223372036854776e18 )
              {
                Unchecked = Unchecked - 9.223372036854776e18;
                if ( Unchecked < 9.223372036854776e18 )
                  v62 = 0x8000000000000000uLL;
              }
              v38 = v62 + (unsigned int)(int)Unchecked;
LABEL_67:
              *((_QWORD *)&v65 + 1) = v38;
              goto LABEL_68;
            }
          }
LABEL_87:
          v52 = 1;
          *((_QWORD *)&v65 + 1) = 0LL;
        }
        else
        {
          *((_QWORD *)&v65 + 1) = JsonImplementType<__int64>::GetUnchecked(v25);
          if ( *((_QWORD *)&v65 + 1) >= 0x8000000000000000uLL )
            goto LABEL_87;
LABEL_68:
          v52 = 0;
        }
        if ( v52 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v32);
          __debugbreak();
        }
LABEL_63:
        v20 = *a1;
        v51 = (unsigned int *)(*a1 + 4 * v24);
        do
        {
          v22 = *v51;
          v51 = (unsigned int *)(v20 + 4 * v22);
        }
        while ( *((_BYTE *)v51 + 7) == 0xFD );
        goto LABEL_26;
      }
      v42 = *(unsigned __int8 *)(v25 + 7);
      if ( v42 == 246 )
      {
        v43 = *(_DWORD *)(v25 + 8);
        v44 = (2 * (unsigned __int64)(*(_DWORD *)(v25 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v43 == 4 )
        {
          v47 = *(unsigned int *)(v25 + 4 * v44);
        }
        else
        {
          v45 = v43 - 1;
          if ( v45 )
          {
            v46 = v45 - 1;
            if ( v46 )
            {
              if ( v46 == 6 )
                v47 = *(_QWORD *)(v25 + 4 * v44);
              else
                v47 = 0LL;
            }
            else
            {
              v47 = *(unsigned __int16 *)(v25 + 4 * v44);
            }
          }
          else
          {
            v47 = *(unsigned __int8 *)(v25 + 4 * v44);
          }
        }
        goto LABEL_56;
      }
      v53 = v42 - 247;
      if ( !v53 )
      {
        v47 = JsonImplementType<__int64>::GetUnchecked(v25);
        if ( v47 < 0x8000000000000000uLL )
          goto LABEL_56;
        goto LABEL_84;
      }
      if ( v53 != 1 )
        goto LABEL_84;
      v59 = JsonImplementType<double>::GetUnchecked(v25);
      if ( v59 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
        || v59 >= 1.844674407370955e19 )
      {
        goto LABEL_84;
      }
      v60 = 0LL;
      if ( v59 >= 9.223372036854776e18 )
      {
        v59 = v59 - 9.223372036854776e18;
        if ( v59 < 9.223372036854776e18 )
          v60 = 0x8000000000000000uLL;
      }
      v47 = v60 + (unsigned int)(int)v59;
LABEL_56:
      if ( v47 < 0x10000 )
      {
        v48 = 0;
      }
      else
      {
LABEL_84:
        v48 = 1;
        LOWORD(v47) = 0;
      }
      if ( v48 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v63);
        __debugbreak();
      }
      pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                       v67,
                                       (unsigned __int16)v47,
                                       0LL,
                                       0LL,
                                       v63);
      if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
      {
        LOBYTE(v69) = 1;
        HIWORD(v69) = word_1802E91E0[pExceptionObject.m128i_i64[1]];
        v50 = v69;
      }
      else
      {
        LOBYTE(v70) = 0;
        HIWORD(v70) = v49;
        v50 = v70;
      }
      if ( !(_BYTE)v50 )
      {
        std::exception::exception(
          (std::exception *)&pExceptionObject,
          "ScenarioDbObjectType::_from_integral: invalid argument");
        pExceptionObject.m128i_i64[0] = (__int64)&std::logic_error::`vftable';
        throw (std::runtime_error *)&pExceptionObject;
      }
      LOWORD(v65) = HIWORD(v50);
      goto LABEL_63;
    }
    break;
  }
}
