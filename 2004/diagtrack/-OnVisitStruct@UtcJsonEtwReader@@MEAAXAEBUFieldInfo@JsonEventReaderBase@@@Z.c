/*
 * XREFs of ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BD570
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BD570 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180034820 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800BD2F0 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1800BD350 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BD570 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800BDFDC (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BE6E0 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800BEAD0 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY0BB@$$CB_W@Z @ 0x1800BEB08 (--$-8_WU-$char_traits@_W@utl@@AEAY0BB@$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@.c)
 *     ?compare@?$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800BF220 (-compare@-$_WcharTraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BF824 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800C1430 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800E6234 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@AEAY08$$CB_W@Z @ 0x180116D50 (--$-8_WU-$char_traits@_W@utl@@AEAY08$$CB_W$0A@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022CFB0 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x18022D168 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022DFD0 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitStruct(UtcJsonEtwReader *this, __m128i *a2)
{
  int v2; // esi
  unsigned __int32 v4; // r8d
  __int64 v5; // r8
  __int64 v7; // r14
  char *v8; // r15
  unsigned int v9; // edx
  unsigned __int32 v10; // ecx
  size_t v11; // r9
  __int64 v12; // r13
  unsigned int v13; // r12d
  char *v14; // r8
  __int64 v15; // r12
  char *v16; // rdx
  __m128i v17; // xmm0
  char *v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // rdx
  unsigned __int32 v23; // ecx
  unsigned __int64 v24; // r15
  __int64 v25; // r14
  __int64 v26; // r11
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int16 *i; // rax
  unsigned __int16 v31; // dx
  __int64 v32; // rax
  const unsigned __int8 *v33; // rax
  __int64 v34; // rcx
  unsigned __int16 *j; // rax
  unsigned __int16 v36; // r8
  __int64 v37; // rax
  unsigned __int64 v38; // rdx
  const void *v39; // rdx
  __int128 v40; // xmm0
  __int64 v41; // r10
  __int64 v42; // r11
  const wchar_t *v43; // rax
  __int128 *v44; // r8
  __m128i v45; // xmm0
  char *v46; // rax
  _DWORD *v47; // rdx
  __int64 v48; // xmm1_8
  __m128i v49; // xmm0
  __int64 v50; // rcx
  char v51; // al
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rcx
  __m128i v55; // [rsp+30h] [rbp-79h] BYREF
  char *v56; // [rsp+40h] [rbp-69h] BYREF
  __int64 v57; // [rsp+48h] [rbp-61h]
  __m128i v58; // [rsp+50h] [rbp-59h] BYREF
  __m128i v59; // [rsp+60h] [rbp-49h]
  __m128i v60; // [rsp+70h] [rbp-39h]
  __int64 v61; // [rsp+80h] [rbp-29h]
  __int128 v62; // [rsp+88h] [rbp-21h] BYREF
  __int128 v63; // [rsp+98h] [rbp-11h] BYREF
  const wchar_t *v64; // [rsp+A8h] [rbp-1h]
  __int64 v65; // [rsp+B0h] [rbp+7h]
  __m128i v66; // [rsp+B8h] [rbp+Fh]
  __int64 v67; // [rsp+C8h] [rbp+1Fh]
  __int32 v68; // [rsp+110h] [rbp+67h]
  unsigned __int32 v69; // [rsp+118h] [rbp+6Fh]
  char *v70; // [rsp+118h] [rbp+6Fh]

  v2 = 0;
  v4 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) += ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  v5 = v4 & 1;
  *((_DWORD *)this + 73) += v5;
  if ( a2[2].m128i_i16[7] == 2 )
  {
    v32 = a2[2].m128i_i64[0];
    v58 = *a2;
    v59 = 0LL;
    JsonEventReaderCEventInformation::DecodeTei(
      this,
      (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v32 + 32) << 6)),
      (struct JsonEventReaderBase::FieldInfo *)&v58);
    if ( (v60.m128i_i32[2] & 0x30000000) == 0 && v60.m128i_i32[3] == 851972 )
    {
      v55 = v59;
      if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v55, L"HasValue") )
      {
        JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v60.m128i_i64[0] + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v58);
        v55 = v59;
        if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(&v55, L"Value") )
        {
          v59 = a2[1];
          v33 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v58, 1u);
          if ( v33 )
          {
            LOBYTE(v2) = *v33 == 0;
            *((_DWORD *)this + 9) += v2;
            JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v58);
            *((_DWORD *)this + 9) -= v2;
          }
          goto LABEL_15;
        }
      }
    }
  }
  if ( a2->m128i_i32[2] == *((_DWORD *)this + 52) )
  {
    v24 = a2[1].m128i_u64[1];
    v25 = 9LL;
    if ( v24 <= 5 )
      goto LABEL_20;
    v26 = a2[1].m128i_i64[0];
    v27 = *(_QWORD *)v26 - 0x74007200610050LL;
    if ( *(_QWORD *)v26 == 0x74007200610050LL )
      v27 = *(unsigned __int16 *)(v26 + 8) - 65LL;
    if ( v27 )
      goto LABEL_20;
    v55 = a2[1];
    if ( _mm_srli_si128(v55, 8).m128i_u64[0] == 10
      && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v55.m128i_i64[0], L"PartA_Tags", 10LL) )
    {
      ++*((_DWORD *)this + 74);
      v43 = L"tags";
      v57 = v41;
      v44 = (__int128 *)((char *)this + 104);
    }
    else
    {
      v55 = a2[1];
      if ( (unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[17],0>(&v55) )
      {
        ++*((_DWORD *)this + 74);
        v43 = L"ariaMD";
        v57 = 6LL;
      }
      else
      {
        if ( v24 <= 9 )
          goto LABEL_73;
        v50 = *(_QWORD *)v42 - 0x74007200610050LL;
        if ( *(_QWORD *)v42 == 0x74007200610050LL )
        {
          v50 = *(_QWORD *)(v42 + 8) - 0x74007800450041LL;
          if ( *(_QWORD *)(v42 + 8) == 0x74007800450041LL )
            v50 = *(unsigned __int16 *)(v42 + 16) - 95LL;
        }
        v51 = 1;
        if ( v50 )
LABEL_73:
          v51 = 0;
        if ( !v51 )
        {
          v55 = a2[1];
          if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                   &v55,
                                   L"PartA_Exts") )
          {
LABEL_20:
            if ( v24 > 6 )
            {
              v28 = a2[1].m128i_i64[0];
              v29 = *(_QWORD *)v28 - 0x74007200610050LL;
              if ( *(_QWORD *)v28 == 0x74007200610050LL )
                v29 = *(unsigned int *)(v28 + 8) - 6225986LL;
              if ( !v29 )
              {
                v55.m128i_i64[1] = 8LL;
                v46 = (char *)(v28 + 12);
                v47 = (_DWORD *)*((_QWORD *)this + 5);
                v56 = v46;
                v55.m128i_i64[0] = (__int64)L"baseType";
                v57 = v24 - 6;
                JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                  &v62,
                  v47,
                  v5,
                  (__int64)a2,
                  (__int64)&v55,
                  &v56);
                v48 = a2[3].m128i_i64[0];
                v58 = *a2;
                v59.m128i_i64[0] = (__int64)L"baseData";
                v49 = a2[2];
                v59.m128i_i64[1] = 8LL;
                v61 = v48;
                v60 = v49;
                UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)&v58);
                goto LABEL_15;
              }
            }
            if ( a2[2].m128i_i16[7] != 1 )
              goto LABEL_25;
            v55 = a2[1];
            if ( _mm_srli_si128(v55, 8).m128i_u64[0] != 9 )
              goto LABEL_25;
            if ( (unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v55.m128i_i64[0], L"__TlgCV__", 9LL) )
              goto LABEL_25;
            v37 = *((_QWORD *)this + 9);
            v38 = (unsigned __int64)*(unsigned __int16 *)(a2[2].m128i_i64[0] + 32) << 6;
            v58 = *a2;
            v39 = (const void *)(*(_QWORD *)(v37 + 56) + v38);
            v59 = 0LL;
            JsonEventReaderCEventInformation::DecodeTei(this, v39, (struct JsonEventReaderBase::FieldInfo *)&v58);
            if ( (v60.m128i_i32[2] & 0x70000000) != 0
              || v60.m128i_i16[6] != 300 && v60.m128i_i16[6] != 22 && v60.m128i_i16[6] != 1 )
            {
              goto LABEL_25;
            }
            v55 = v59;
            if ( !(unsigned __int8)utl::operator==<wchar_t,utl::char_traits<wchar_t>,wchar_t const (&)[9],0>(
                                     &v55,
                                     L"Value") )
            {
LABEL_25:
              v55 = a2[1];
              if ( _mm_srli_si128(v55, 8).m128i_u64[0] == 9 )
              {
                for ( i = (unsigned __int16 *)v55.m128i_i64[0]; ; ++i )
                {
                  v31 = *(wchar_t *)((char *)L"UtcAggVal" + (_QWORD)i - v55.m128i_i64[0]);
                  if ( *i < v31 || *i > v31 )
                    break;
                  if ( v25 == 1 )
                  {
                    UtcJsonEtwReader::OnVisitAggregateValueStruct(
                      this,
                      (const struct JsonEventReaderBase::FieldInfo *)a2);
                    goto LABEL_15;
                  }
                  --v25;
                }
              }
              v34 = 11LL;
              v55 = a2[1];
              if ( _mm_srli_si128(v55, 8).m128i_u64[0] == 11 )
              {
                for ( j = (unsigned __int16 *)v55.m128i_i64[0]; ; ++j )
                {
                  v36 = *(wchar_t *)((char *)L"UtcDiffpVal" + (_QWORD)j - v55.m128i_i64[0]);
                  if ( *j < v36 || *j > v36 )
                    break;
                  if ( v34 == 1 )
                  {
                    UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct(
                      this,
                      (const struct JsonEventReaderBase::FieldInfo *)a2);
                    goto LABEL_15;
                  }
                  --v34;
                }
              }
              v55 = a2[1];
              if ( _mm_srli_si128(v55, 8).m128i_u64[0] == 12
                && !(unsigned int)utl::_WcharTraitsBase<wchar_t>::compare(v55.m128i_i64[0], L"UtcAggParams", 12LL) )
              {
                UtcJsonEtwReader::OnVisitAggregationParametersStruct(
                  this,
                  (const struct JsonEventReaderBase::FieldInfo *)a2);
                goto LABEL_15;
              }
              goto LABEL_3;
            }
            v40 = *(_OWORD *)((char *)this + 200);
            ++*((_DWORD *)this + 74);
            v63 = v40;
            v64 = L"__TlgCV__";
            v65 = 9LL;
            v67 = v61;
            v66 = v60;
            UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v63);
LABEL_66:
            --*((_DWORD *)this + 74);
            goto LABEL_15;
          }
          ++*((_DWORD *)this + 74);
          v45 = *(__m128i *)((char *)this + 120);
LABEL_65:
          v55 = v45;
          JsonEventReaderBase::VisitStruct(this, a2, &v55);
          goto LABEL_66;
        }
        ++*((_DWORD *)this + 74);
        v52 = a2[1].m128i_u64[1];
        if ( v52 < 9 )
          __int2c();
        v53 = v52 - 9;
        v54 = -1LL;
        if ( v53 != -1 )
          v54 = v53;
        v43 = (const wchar_t *)(a2[1].m128i_i64[0] + 18);
        v57 = v54;
      }
      v44 = (__int128 *)((char *)this + 120);
    }
    v56 = (char *)v43;
    v45 = *(__m128i *)JsonEventReaderBase::AddContainer((__int64)this, &v62, v44, &v56, 0xFFu);
    goto LABEL_65;
  }
LABEL_3:
  UtcJsonEtwReader::BeginStructSchema(this, (const struct JsonEventReaderBase::FieldInfo *)a2);
  if ( *((_DWORD *)this + 9) )
  {
    v55 = *a2;
  }
  else
  {
    v7 = *((_QWORD *)this + 5);
    if ( a2->m128i_i64[0] != v7 )
      __int2c();
    JsonBuilder::EnsureRootExists(*((JsonBuilder **)this + 5));
    v8 = *(char **)v7;
    if ( *(_BYTE *)(*(_QWORD *)v7 + 4LL * a2->m128i_u32[2] + 7) < 0xFEu )
      __int2c();
    if ( a2[1].m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v9 = *(_DWORD *)(v7 + 8);
    v69 = a2[1].m128i_u32[2];
    v10 = v69;
    v68 = v9;
    v11 = 2LL * v69;
    v12 = v9 + (unsigned int)((v11 + 15) >> 2);
    v13 = v12 + 2;
    if ( (int)v12 + 2 <= v9 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v7 + 12) < v13 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v7, v13);
      v10 = v69;
      v9 = v68;
      v11 = 2LL * v69;
    }
    *(_DWORD *)(v7 + 8) = v13;
    v14 = *(char **)v7;
    v15 = v9;
    v70 = v14;
    *(_DWORD *)&v14[4 * v9] = 0;
    *(_DWORD *)&v14[4 * v9 + 4] &= 0xFF000000;
    *(_DWORD *)&v14[4 * v9 + 4] |= v10 & 0xFFFFFF;
    v14[4 * v9 + 7] = -1;
    v16 = (char *)a2[1].m128i_i64[0];
    if ( v8 != *(char **)v7 && v8 < v16 && v16 < &v8[4 * v15] )
      v16 += *(_QWORD *)v7 - (_QWORD)v8;
    memcpy_0(&v14[4 * v15 + 12], v16, v11);
    v55.m128i_i64[0] = v7;
    v55.m128i_i32[2] = v68;
    v17 = v55;
    *(_DWORD *)&v70[4 * v15 + 8] = v12;
    v18 = *(char **)v7;
    v55 = v17;
    v19 = *(_DWORD *)v18;
    *(_DWORD *)&v18[4 * v12 + 4] &= 0xFF000000;
    v18[4 * v12 + 7] = -3;
    *(_DWORD *)&v18[4 * v12] = v19;
    *(_DWORD *)v18 = v12;
    v20 = a2->m128i_u32[2];
    v21 = *(unsigned int *)(*(_QWORD *)v7 + 4 * v20 + 8);
    *(_DWORD *)(*(_QWORD *)v7 + 4 * v20 + 8) = v68;
    v22 = *(char **)v7;
    *(_DWORD *)&v22[4 * v15] = *(_DWORD *)(*(_QWORD *)v7 + 4 * v21);
    *(_DWORD *)&v22[4 * (unsigned int)v21] = v68;
  }
  JsonEventReaderBase::VisitStruct(this, a2, &v55);
  UtcJsonEtwReader::EndStructSchema(this);
LABEL_15:
  v23 = (unsigned __int32)a2[2].m128i_i32[2] >> 27;
  *((_DWORD *)this + 9) -= ((unsigned __int32)a2[2].m128i_i32[2] >> 26) & 1;
  *((_DWORD *)this + 73) -= v23 & 1;
}
