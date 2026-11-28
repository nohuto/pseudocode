/*
 * XREFs of ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801B992C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801BA5BC (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BB9AC (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BC140 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE224 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE7C8 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEEF4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1801F149C (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801F1ADC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801F2A40 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801F306C (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v2; // esi
  int v3; // r8d
  __int64 v4; // r15
  __int64 v7; // rax
  __int128 v8; // xmm0
  const unsigned __int8 *v9; // rax
  __int128 *v10; // r14
  __int128 v11; // xmm1
  const wchar_t *v12; // rax
  int v13; // r8d
  __int128 *v14; // r9
  __int128 *v15; // rdx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  unsigned int v24; // ecx
  __int128 v25; // [rsp+48h] [rbp-69h] BYREF
  __int128 v26; // [rsp+58h] [rbp-59h] BYREF
  __int128 v27; // [rsp+68h] [rbp-49h] BYREF
  __int128 v28; // [rsp+78h] [rbp-39h]
  __int128 v29; // [rsp+88h] [rbp-29h]
  __int64 v30; // [rsp+98h] [rbp-19h]
  _QWORD v31[2]; // [rsp+A0h] [rbp-11h] BYREF
  _OWORD v32[3]; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v33; // [rsp+E0h] [rbp+2Fh]

  v2 = 0;
  v3 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 83) += v3 & 1;
  v4 = 4LL;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_8;
  v7 = *((_QWORD *)a2 + 4);
  v27 = *(_OWORD *)a2;
  v28 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v7 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v27);
  if ( (DWORD2(v29) & 0x30000000) != 0 )
    goto LABEL_8;
  if ( HIDWORD(v29) != 851972 )
    goto LABEL_8;
  *((_QWORD *)&v25 + 1) = 8LL;
  *(_QWORD *)&v25 = L"HasValue";
  v26 = v25;
  v25 = v28;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v29 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v27),
        *(_QWORD *)&v25 = L"Value",
        *((_QWORD *)&v25 + 1) = 5LL,
        v8 = v25,
        v25 = v28,
        v26 = v8,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26)) )
  {
LABEL_8:
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *((_QWORD *)&v25 + 1) = 5LL;
      v10 = (__int128 *)((char *)a2 + 16);
      *(_QWORD *)&v25 = L"PartA";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v25) )
      {
        v11 = *v10;
        *((_QWORD *)&v25 + 1) = 10LL;
        *(_QWORD *)&v25 = L"PartA_Tags";
        v26 = v25;
        v25 = v11;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
        {
          v12 = L"tags";
          v13 = (_DWORD)this + 104;
LABEL_12:
          ++*((_DWORD *)this + 84);
          v14 = &v25;
          *((_QWORD *)&v25 + 1) = v4;
          v15 = (__int128 *)v31;
          *(_QWORD *)&v25 = v12;
LABEL_13:
          v16 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v15, v13, (_DWORD)v14, 255);
LABEL_14:
          v26 = v16;
          JsonEventReaderBase::VisitStruct(this, a2, &v26);
LABEL_15:
          --*((_DWORD *)this + 84);
          goto LABEL_39;
        }
        *((_QWORD *)&v25 + 1) = 16LL;
        *(_QWORD *)&v25 = L"PartA_Ext_AriaMD";
        v26 = v25;
        v25 = v11;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
        {
          v12 = L"ariaMD";
          v4 = 6LL;
          v13 = (_DWORD)this + 120;
          goto LABEL_12;
        }
        *((_QWORD *)&v25 + 1) = 9LL;
        *(_QWORD *)&v25 = L"PartAExt_";
        if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v25) )
        {
          ++*((_DWORD *)this + 84);
          LODWORD(v14) = (unsigned int)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                         (__int64 *)a2 + 2,
                                         v31,
                                         9uLL,
                                         0xFFFFFFFFFFFFFFFFuLL);
          v13 = (_DWORD)this + 120;
          v15 = &v25;
          goto LABEL_13;
        }
        v17 = *v10;
        *((_QWORD *)&v25 + 1) = 10LL;
        *(_QWORD *)&v25 = L"PartA_Exts";
        v26 = v25;
        v25 = v17;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
        {
          ++*((_DWORD *)this + 84);
          v16 = *(_OWORD *)((char *)this + 120);
          goto LABEL_14;
        }
      }
      *(_QWORD *)&v25 = L"PartB_";
      *((_QWORD *)&v25 + 1) = 6LL;
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v25) )
      {
        utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
          (__int64 *)a2 + 2,
          &v25,
          6uLL,
          0xFFFFFFFFFFFFFFFFuLL);
        *(_QWORD *)&v26 = L"baseType";
        *((_QWORD *)&v26 + 1) = 8LL;
        JsonBuilder::AddValue(
          *((_QWORD *)this + 5),
          (unsigned int)v31,
          0,
          (_DWORD)a2,
          (__int64)&v26,
          245,
          2 * DWORD2(v25),
          v25);
        UtcJsonEtwReader::AddPartBNameSchema((__int64)this, (__int64)&v25);
        v18 = *(_OWORD *)a2;
        *((_QWORD *)&v26 + 1) = 8LL;
        *(_QWORD *)&v26 = L"baseData";
        v27 = v18;
        v19 = *((_OWORD *)a2 + 2);
        v28 = v26;
        v30 = *((_QWORD *)a2 + 6);
        v29 = v19;
        UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)&v27);
        goto LABEL_39;
      }
      if ( *((_WORD *)a2 + 23) == 1 )
      {
        v20 = *v10;
        *((_QWORD *)&v26 + 1) = 9LL;
        *(_QWORD *)&v26 = L"__TlgCV__";
        v25 = v20;
        if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
        {
          v21 = *((_QWORD *)a2 + 4);
          v27 = *(_OWORD *)a2;
          v28 = 0LL;
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                         + ((unsigned __int64)*(unsigned __int16 *)(v21 + 32) << 6)),
            (struct JsonEventReaderBase::FieldInfo *)&v27);
          if ( (DWORD2(v29) & 0x70000000) == 0 && (WORD6(v29) == 300 || WORD6(v29) == 22 || WORD6(v29) == 1) )
          {
            *((_QWORD *)&v26 + 1) = 5LL;
            *(_QWORD *)&v26 = L"Value";
            v25 = v28;
            if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
            {
              v22 = *(_OWORD *)((char *)this + 200);
              ++*((_DWORD *)this + 84);
              *(_QWORD *)&v26 = L"__TlgCV__";
              v32[0] = v22;
              *((_QWORD *)&v26 + 1) = 9LL;
              v32[1] = v26;
              v32[2] = v29;
              v33 = v30;
              UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v32);
              goto LABEL_15;
            }
          }
        }
      }
      v23 = *v10;
      *((_QWORD *)&v26 + 1) = 9LL;
      *(_QWORD *)&v26 = L"UtcAggVal";
      v25 = v23;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
      {
        UtcJsonEtwReader::OnVisitAggregateValueStruct(this, a2);
        goto LABEL_39;
      }
      *((_QWORD *)&v26 + 1) = 11LL;
      *(_QWORD *)&v26 = L"UtcDiffpVal";
      v25 = v23;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
      {
        UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct(this, a2);
        goto LABEL_39;
      }
      *((_QWORD *)&v26 + 1) = 12LL;
      *(_QWORD *)&v26 = L"UtcAggParams";
      v25 = v23;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v25, (__int64)&v26) )
      {
        UtcJsonEtwReader::OnVisitAggregationParametersStruct(this, a2);
        goto LABEL_39;
      }
    }
    UtcJsonEtwReader::BeginStructSchema(this, a2);
    v26 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)v31, (_DWORD)a2, (int)a2 + 16, 255);
    JsonEventReaderBase::VisitStruct(this, a2, &v26);
    UtcJsonEtwReader::EndStructSchema((__int64 ****)this);
    goto LABEL_39;
  }
  v28 = *((_OWORD *)a2 + 1);
  v9 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v27, 1u);
  if ( v9 )
  {
    LOBYTE(v2) = *v9 == 0;
    *((_DWORD *)this + 9) += v2;
    JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v27);
    *((_DWORD *)this + 9) -= v2;
  }
LABEL_39:
  v24 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v24 >> 26) & 1;
  *((_DWORD *)this + 83) -= (v24 >> 27) & 1;
}
