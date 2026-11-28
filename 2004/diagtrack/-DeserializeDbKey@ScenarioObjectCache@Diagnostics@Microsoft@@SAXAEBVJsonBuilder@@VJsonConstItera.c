/*
 * XREFs of ?DeserializeDbKey@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAUScenarioDbLookupPair@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@@Z @ 0x18010D85C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800920F0 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800130C0 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x180091D70 (-_from_value_loop@ScenarioDbObjectType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180091E2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180093E30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x180099368 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x18012F308 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18015E5C4 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeDbKey(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        char a5)
{
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  unsigned int i; // r8d
  __int64 v12; // r9
  char v13; // r10
  int v14; // r11d
  unsigned __int16 *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rbx
  unsigned __int16 v18; // di
  __int64 v19; // r13
  __int64 v20; // rbx
  unsigned __int64 v21; // rdi
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // edi
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  char v35; // al
  unsigned int *v36; // rax
  __int64 v37; // rdx
  unsigned __int64 Unchecked; // rax
  char v39; // cl
  __int16 v40; // r9
  char v41; // r11
  int v42; // eax
  unsigned __int64 v43; // rax
  __int64 v44; // r14
  unsigned int *v45; // r8
  unsigned int *v46; // r8
  double v47; // xmm0_8
  unsigned __int64 v48; // rcx
  double v49; // xmm0_8
  unsigned __int64 v50; // rcx
  __m128i pExceptionObject; // [rsp+20h] [rbp-50h] BYREF
  __int128 v52; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v54; // [rsp+B0h] [rbp+40h]
  int v55; // [rsp+B8h] [rbp+48h]

  pExceptionObject = *a4;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  if ( !*((_DWORD *)a1 + 2) )
    goto LABEL_40;
  v8 = *a1;
  if ( *(_BYTE *)(v8 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_40;
  v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
  v10 = (unsigned int)v7 + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v10 == v9 )
    goto LABEL_40;
  for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
  {
    v12 = i;
    v13 = *(_BYTE *)(v8 + 4LL * i + 7);
    if ( v13 == -3 )
      goto LABEL_15;
    v14 = *(_DWORD *)(v8 + 4LL * i + 4);
    v15 = (unsigned __int16 *)(v8 + 12 + 4LL * i);
    if ( (v14 & 0xFFFFFF) != pExceptionObject.m128i_i64[1] )
      goto LABEL_15;
    v16 = pExceptionObject.m128i_i64[1];
    if ( !pExceptionObject.m128i_i64[1] )
      break;
    v17 = pExceptionObject.m128i_i64[0] - (_QWORD)v15;
    while ( 1 )
    {
      v18 = *(unsigned __int16 *)((char *)v15 + v17);
      if ( *v15 < v18 || *v15 > v18 )
        break;
      if ( v16 == 1 )
        goto LABEL_17;
      --v16;
      ++v15;
    }
LABEL_15:
    if ( i == v9 )
      goto LABEL_40;
  }
LABEL_17:
  if ( i )
  {
    if ( v13 != -1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        629LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v46 = (unsigned int *)(v8 + 4LL * (i + ((2 * (v14 & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v37 = *v46;
      v46 = (unsigned int *)(v8 + 4 * v37);
    }
    while ( *((_BYTE *)v46 + 7) == 0xFD );
    v45 = (unsigned int *)(v8 + 4LL * *(unsigned int *)(v8 + 4 * v12 + 8));
    do
    {
      v44 = *v45;
      v45 = (unsigned int *)(v8 + 4 * v44);
    }
    while ( *((_BYTE *)v45 + 7) == 0xFD );
    while ( 2 )
    {
      if ( (_DWORD)v37 == (_DWORD)v44 )
        return;
      v19 = (unsigned int)v37;
      pExceptionObject = *(__m128i *)&off_1802D0238;
      v20 = v8 + 4LL * (unsigned int)v37;
      v21 = *(_DWORD *)(v20 + 4) & 0xFFFFFF;
      v22 = v21;
      if ( v21 > 2 )
        v22 = 2LL;
      v23 = _o__wcsnicmp(v20 + 12, L"ty", v22);
      v26 = 0LL;
      if ( !v23 && (_DWORD)v21 == pExceptionObject.m128i_i32[2] )
      {
        if ( *(unsigned __int8 *)(v20 + 7) == 246 )
        {
          Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v20);
          goto LABEL_45;
        }
        if ( *(unsigned __int8 *)(v20 + 7) == 247 )
        {
          Unchecked = JsonImplementType<__int64>::GetUnchecked(v20);
          if ( Unchecked >= 0x8000000000000000uLL )
            goto LABEL_66;
LABEL_45:
          if ( Unchecked >= 0x10000 )
            goto LABEL_66;
          v39 = v26;
        }
        else
        {
          if ( *(unsigned __int8 *)(v20 + 7) == 248 )
          {
            v47 = JsonImplementType<double>::GetUnchecked(v20, v24, v25);
            if ( v47 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
              && v47 < 1.844674407370955e19 )
            {
              v48 = 0LL;
              if ( v47 >= 9.223372036854776e18 )
              {
                v47 = v47 - 9.223372036854776e18;
                if ( v47 < 9.223372036854776e18 )
                  v48 = 0x8000000000000000uLL;
              }
              Unchecked = v48 + (unsigned int)(int)v47;
              goto LABEL_45;
            }
          }
LABEL_66:
          LOWORD(Unchecked) = v26;
          v39 = 1;
        }
        if ( v39 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            637LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
        pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ScenarioDbObjectType::_from_value_loop(
                                         &v52,
                                         (unsigned __int16)Unchecked,
                                         0LL,
                                         v26);
        if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
        {
          LOBYTE(v54) = v41;
          HIWORD(v54) = word_1802E94B0[pExceptionObject.m128i_i64[1]];
          v42 = v54;
        }
        else
        {
          LOBYTE(v55) = v40;
          HIWORD(v55) = v40;
          v42 = v55;
        }
        if ( !(_BYTE)v42 )
        {
          std::logic_error::logic_error(
            (std::logic_error *)&pExceptionObject,
            "ScenarioDbObjectType::_from_integral: invalid argument");
          throw (std::runtime_error *)&pExceptionObject;
        }
        *(_WORD *)a3 = HIWORD(v42);
LABEL_37:
        v8 = *a1;
        v36 = (unsigned int *)(*a1 + 4 * v19);
        do
        {
          v37 = *v36;
          v36 = (unsigned int *)(v8 + 4 * v37);
        }
        while ( *((_BYTE *)v36 + 7) == 0xFD );
        continue;
      }
      break;
    }
    v27 = v21;
    if ( v21 > 1 )
      v27 = 1LL;
    pExceptionObject = *(__m128i *)&off_1802D0248;
    v28 = _o__wcsnicmp(v20 + 12, L"h", v27);
    v31 = 0LL;
    if ( v28 )
      v32 = v28;
    else
      v32 = v21 - pExceptionObject.m128i_i32[2];
    if ( v32 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        646LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52500LL);
      __debugbreak();
    }
    if ( *(unsigned __int8 *)(v20 + 7) == 246 )
    {
      v33 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v20 + 8) )
      {
        case 1:
          v34 = *(unsigned __int8 *)(v20 + 4 * v33);
          break;
        case 2:
          v34 = *(unsigned __int16 *)(v20 + 4 * v33);
          break;
        case 4:
          v34 = *(unsigned int *)(v20 + 4 * v33);
          break;
        case 8:
          v34 = *(_QWORD *)(v20 + 4 * v33);
          break;
        default:
          v34 = 0LL;
          break;
      }
      goto LABEL_34;
    }
    if ( *(unsigned __int8 *)(v20 + 7) == 247 )
    {
      v43 = JsonImplementType<__int64>::GetUnchecked(v20);
      *(_QWORD *)(a3 + 8) = v43;
      if ( v43 >= 0x8000000000000000uLL )
        goto LABEL_63;
LABEL_35:
      v35 = v31;
    }
    else
    {
      if ( *(unsigned __int8 *)(v20 + 7) == 248 )
      {
        v49 = JsonImplementType<double>::GetUnchecked(v20, v29, v30);
        if ( v49 >= *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
          && v49 < 1.844674407370955e19 )
        {
          v50 = 0LL;
          if ( v49 >= 9.223372036854776e18 )
          {
            v49 = v49 - 9.223372036854776e18;
            if ( v49 < 9.223372036854776e18 )
              v50 = 0x8000000000000000uLL;
          }
          v34 = v50 + (unsigned int)(int)v49;
LABEL_34:
          *(_QWORD *)(a3 + 8) = v34;
          goto LABEL_35;
        }
      }
LABEL_63:
      *(_QWORD *)(a3 + 8) = v31;
      v35 = 1;
    }
    if ( v35 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        642LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    goto LABEL_37;
  }
LABEL_40:
  if ( !a5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      623LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL);
    JUMPOUT(0x18010DD90LL);
  }
}
