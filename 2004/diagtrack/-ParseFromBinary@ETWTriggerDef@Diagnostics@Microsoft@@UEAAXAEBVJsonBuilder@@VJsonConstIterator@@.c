/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800956C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x180098D8C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009A8B4 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009A920 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801244D8 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180128DC8 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // r9
  __int64 v12; // rax
  char *v13; // r11
  unsigned __int16 v14; // r10
  __int64 v15; // rdx
  __m128i v16; // xmm0
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rax
  unsigned int j; // edx
  __int64 v21; // r9
  __int64 v22; // rax
  char *v23; // r11
  unsigned __int16 v24; // r10
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // r15d
  __int64 v28; // rax
  unsigned int k; // edx
  unsigned int v30; // r9d
  char v31; // si
  int v32; // r10d
  char *v33; // r8
  __int64 v34; // rax
  signed __int64 v35; // rdi
  unsigned __int16 v36; // r11
  __int64 v37; // rdx
  __m128i v38; // xmm1
  int v39; // r9d
  __m128i v40; // xmm1
  __int64 v41; // rcx
  int v42; // esi
  __int64 v43; // rax
  __int64 m; // rdx
  int v45; // edi
  __int64 v46; // rax
  __int64 v47; // r8
  char *v48; // r11
  unsigned __int16 v49; // r10
  __int64 v50; // rcx
  __int64 Unchecked; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  int v54; // edi
  __int64 v55; // rax
  unsigned int n; // r8d
  __int64 v57; // rax
  __int64 v58; // r9
  char *v59; // r10
  unsigned __int16 v60; // r11
  double v61; // xmm0_8
  unsigned __int64 v62; // rcx
  _WORD v63[8]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v64; // [rsp+40h] [rbp-40h] BYREF
  __m128i pExceptionObject[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v3 = *a3;
  LOBYTE(v63[0]) = 0;
  pExceptionObject[0] = v3;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_103;
  v7 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject[0].m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_103;
  v8 = *(_DWORD *)(v7 + 4LL * pExceptionObject[0].m128i_u32[2] + 8);
  v9 = pExceptionObject[0].m128i_i32[2]
     + ((2 * (*(_DWORD *)(v7 + 4LL * pExceptionObject[0].m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_103;
  for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
  {
    if ( *(_BYTE *)(v7 + 4LL * i + 7) != 0xFD )
    {
      v11 = v7 + 12 + 4LL * i;
      if ( (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_14:
    if ( i == v8 )
      goto LABEL_103;
  }
  v12 = 2LL;
  v13 = (char *)L"ty" - v11;
  while ( 1 )
  {
    v14 = *(_WORD *)&v13[v11];
    if ( *(_WORD *)v11 < v14 || *(_WORD *)v11 > v14 )
      goto LABEL_14;
    if ( v12 == 1 )
      break;
    --v12;
    v11 += 2LL;
  }
  if ( !i )
  {
LABEL_103:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v7 + 4LL * i, v63) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  LOBYTE(v15) = v63[0];
  pExceptionObject[0] = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(&v64, v15, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject[0]) )
  {
    LOBYTE(v63[0]) = 1;
    HIBYTE(v63[0]) = byte_1802E979C[pExceptionObject[0].m128i_i64[1]];
  }
  else
  {
    v63[0] = 0;
  }
  if ( !LOBYTE(v63[0]) )
  {
    std::logic_error::logic_error((std::logic_error *)pExceptionObject, "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  v16 = *a3;
  *(_BYTE *)(a1 + 48) = HIBYTE(v63[0]);
  LOBYTE(v63[0]) = 0;
  pExceptionObject[0] = v16;
  if ( (__int64 *)v16.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v17 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject[0].m128i_u32[2] + 7) >= 0xFEu )
    {
      v18 = *(_DWORD *)(v17 + 4LL * pExceptionObject[0].m128i_u32[2] + 8);
      v19 = pExceptionObject[0].m128i_i32[2]
          + ((2 * (*(_DWORD *)(v17 + 4LL * pExceptionObject[0].m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v19 != v18 )
      {
        for ( j = *(_DWORD *)(v17 + 4 * v19); ; j = *(_DWORD *)(v17 + 4LL * j) )
        {
          if ( *(_BYTE *)(v17 + 4LL * j + 7) != 0xFD )
          {
            v21 = v17 + 12 + 4LL * j;
            if ( (*(_DWORD *)(v17 + 4LL * j + 4) & 0xFFFFFF) == 2LL )
            {
              v22 = 2LL;
              v23 = (char *)L"tr" - v21;
              while ( 1 )
              {
                v24 = *(_WORD *)&v23[v21];
                if ( *(_WORD *)v21 < v24 || *(_WORD *)v21 > v24 )
                  break;
                if ( v22 == 1 )
                {
                  if ( j )
                  {
                    if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v17 + 4LL * j, v63) )
                    {
                      wil::details::in1diag3::Throw_Hr(
                        retaddr,
                        802LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                        (const char *)0x87C52502LL);
                      __debugbreak();
                    }
                    LOBYTE(v25) = v63[0];
                    pExceptionObject[0] = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(
                                                        &v64,
                                                        v25,
                                                        0LL);
                    if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject[0]) )
                    {
                      LOBYTE(v63[0]) = 1;
                      HIBYTE(v63[0]) = byte_1802F14A8[pExceptionObject[0].m128i_i64[1]];
                    }
                    else
                    {
                      v63[0] = 0;
                    }
                    if ( !LOBYTE(v63[0]) )
                    {
                      std::logic_error::logic_error(
                        (std::logic_error *)pExceptionObject,
                        "ETWTriggerType::_from_integral: invalid argument");
                      throw (std::runtime_error *)pExceptionObject;
                    }
                    *(_BYTE *)(a1 + 89) = HIBYTE(v63[0]);
                  }
                  goto LABEL_42;
                }
                --v22;
                v21 += 2LL;
              }
            }
          }
          if ( j == v18 )
            break;
        }
      }
    }
  }
LABEL_42:
  pExceptionObject[0] = *a3;
  if ( (__int64 *)pExceptionObject[0].m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_57;
  v26 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject[0].m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_57;
  v27 = *(_DWORD *)(v26 + 4LL * pExceptionObject[0].m128i_u32[2] + 8);
  v28 = pExceptionObject[0].m128i_i32[2]
      + ((2 * (*(_DWORD *)(v26 + 4LL * pExceptionObject[0].m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v28 == v27 )
    goto LABEL_57;
  for ( k = *(_DWORD *)(v26 + 4 * v28); ; k = *(_DWORD *)(v26 + 4LL * k) )
  {
    v30 = k;
    v31 = *(_BYTE *)(v26 + 4LL * k + 7);
    if ( v31 != -3 )
    {
      v32 = *(_DWORD *)(v26 + 4LL * k + 4);
      v33 = (char *)(v26 + 12 + 4LL * k);
      v34 = v32 & 0xFFFFFF;
      if ( v34 == 2 )
        break;
    }
LABEL_55:
    if ( k == v27 )
      goto LABEL_57;
  }
  v35 = (char *)L"pv" - v33;
  while ( 1 )
  {
    v36 = *(_WORD *)&v33[v35];
    if ( *(_WORD *)v33 < v36 || *(_WORD *)v33 > v36 )
      goto LABEL_55;
    if ( v34 == 1 )
      break;
    --v34;
    v33 += 2;
  }
  if ( !k )
  {
LABEL_57:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      794LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v37 = *a2 + 4LL * k;
  if ( v31 != -5 )
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      802LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  if ( *(_DWORD *)(v37 + 8) == 16 )
    pExceptionObject[0] = *(__m128i *)(v37 + 4 * ((2 * (*(_QWORD *)&v32 & 0xFFFFFFuLL) + 15) >> 2));
  else
    pExceptionObject[0] = 0LL;
  v38 = *a3;
  LOBYTE(v30) = 0;
  *(__m128i *)(a1 + 56) = pExceptionObject[0];
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    pExceptionObject[0] = *(__m128i *)&off_1802CE5F0;
    v64 = v38;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
      (_DWORD)a2,
      (unsigned int)&v64,
      (unsigned int)pExceptionObject,
      v30,
      a1 + 16);
  }
  else
  {
    v64 = *(__m128i *)&off_1802CE5D0;
    pExceptionObject[0] = v38;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)pExceptionObject,
      (unsigned int)&v64,
      v30,
      a1 + 72);
    LOBYTE(v39) = 0;
    v40 = *a3;
    v64 = *(__m128i *)&off_1802CE5E0;
    pExceptionObject[0] = v40;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)pExceptionObject,
      (unsigned int)&v64,
      v39,
      a1 + 76);
  }
  pExceptionObject[0] = *a3;
  if ( (__int64 *)pExceptionObject[0].m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v41 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject[0].m128i_u32[2] + 7) >= 0xFEu )
    {
      v42 = *(_DWORD *)(v41 + 4LL * pExceptionObject[0].m128i_u32[2] + 8);
      v43 = pExceptionObject[0].m128i_i32[2]
          + ((2 * (*(_DWORD *)(v41 + 4LL * pExceptionObject[0].m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v43 != v42 )
      {
        for ( m = *(unsigned int *)(v41 + 4 * v43); ; m = *(unsigned int *)(v41 + 4LL * (unsigned int)m) )
        {
          v45 = *(unsigned __int8 *)(v41 + 4LL * (unsigned int)m + 7);
          if ( (_BYTE)v45 != 0xFD )
          {
            v46 = *(_DWORD *)(v41 + 4LL * (unsigned int)m + 4) & 0xFFFFFFLL;
            v47 = v41 + 12 + 4LL * (unsigned int)m;
            if ( v46 == 2 )
              break;
          }
LABEL_77:
          if ( (_DWORD)m == v42 )
            goto LABEL_85;
        }
        v48 = (char *)L"kw" - v47;
        while ( 1 )
        {
          v49 = *(_WORD *)&v48[v47];
          if ( *(_WORD *)v47 < v49 || *(_WORD *)v47 > v49 )
            goto LABEL_77;
          if ( v46 == 1 )
            break;
          --v46;
          v47 += 2LL;
        }
        if ( (_DWORD)m )
        {
          v50 = *a2 + 4LL * (unsigned int)m;
          switch ( v45 )
          {
            case 246:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v50);
LABEL_82:
              *(_QWORD *)(a1 + 80) = Unchecked;
              goto LABEL_85;
            case 247:
              v52 = JsonImplementType<__int64>::GetUnchecked(v50, m, v47);
              *(_QWORD *)(a1 + 80) = v52;
              if ( v52 < 0x8000000000000000uLL )
                goto LABEL_85;
              break;
            case 248:
              v61 = JsonImplementType<double>::GetUnchecked(v50, m, v47);
              if ( v61 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
                && v61 < 1.844674407370955e19 )
              {
                v62 = 0LL;
                if ( v61 >= 9.223372036854776e18 )
                {
                  v61 = v61 - 9.223372036854776e18;
                  if ( v61 < 9.223372036854776e18 )
                    v62 = 0x8000000000000000uLL;
                }
                Unchecked = v62 + (unsigned int)(int)v61;
                goto LABEL_82;
              }
              break;
          }
          *(_QWORD *)(a1 + 80) = 0LL;
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            802LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
    }
  }
LABEL_85:
  pExceptionObject[0] = *a3;
  if ( (__int64 *)pExceptionObject[0].m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v53 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject[0].m128i_u32[2] + 7) >= 0xFEu )
    {
      v54 = *(_DWORD *)(v53 + 4LL * pExceptionObject[0].m128i_u32[2] + 8);
      v55 = pExceptionObject[0].m128i_i32[2]
          + ((2 * (*(_DWORD *)(v53 + 4LL * pExceptionObject[0].m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v55 != v54 )
      {
        for ( n = *(_DWORD *)(v53 + 4 * v55); ; n = *(_DWORD *)(v53 + 4LL * n) )
        {
          if ( *(_BYTE *)(v53 + 4LL * n + 7) != 0xFD )
          {
            v57 = *(_DWORD *)(v53 + 4LL * n + 4) & 0xFFFFFFLL;
            v58 = v53 + 12 + 4LL * n;
            if ( v57 == 2 )
            {
              v59 = (char *)L"lv" - v58;
              while ( 1 )
              {
                v60 = *(_WORD *)&v59[v58];
                if ( *(_WORD *)v58 < v60 || *(_WORD *)v58 > v60 )
                  break;
                if ( v57 == 1 )
                {
                  if ( n && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v53 + 4LL * n, a1 + 88) )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      802LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL);
                    __debugbreak();
                  }
                  goto LABEL_102;
                }
                --v57;
                v58 += 2LL;
              }
            }
          }
          if ( n == v54 )
            break;
        }
      }
    }
  }
LABEL_102:
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
