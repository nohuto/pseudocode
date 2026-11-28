/*
 * XREFs of ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18016701C (-AddPartBNameSchema@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@.c)
 *     ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180168224 (-BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168994 (-EndStructSchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AA00 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AFA8 (-OnVisitAggregationParametersStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016C250 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180196298 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801977E8 (-VisitField@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180197DB8 (-VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180197FBC (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitStruct(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // esi
  int v4; // r8d
  __int64 v6; // rax
  const unsigned __int8 *v7; // rax
  __int128 v8; // xmm1
  int v9; // r8d
  __int128 *v10; // r9
  __int128 *v11; // rdx
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  int v14; // r8d
  __int64 v15; // rsi
  __int128 v16; // xmm0
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // rax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned int v22; // ecx
  __int128 v23; // [rsp+48h] [rbp-49h] BYREF
  __int128 v24; // [rsp+58h] [rbp-39h] BYREF
  __int128 v25; // [rsp+68h] [rbp-29h] BYREF
  __int128 v26; // [rsp+78h] [rbp-19h]
  __int128 v27; // [rsp+88h] [rbp-9h]
  __int64 v28; // [rsp+98h] [rbp+7h]
  _QWORD v29[2]; // [rsp+A0h] [rbp+Fh] BYREF
  _OWORD v30[3]; // [rsp+B0h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+E0h] [rbp+4Fh]

  v3 = 0;
  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 79) += v4 & 1;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_8;
  v6 = *((_QWORD *)a2 + 4);
  v25 = *(_OWORD *)a2;
  v26 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v6 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v25);
  if ( (DWORD2(v27) & 0x30000000) != 0 )
    goto LABEL_8;
  if ( HIDWORD(v27) != 851972 )
    goto LABEL_8;
  *((_QWORD *)&v23 + 1) = 8LL;
  *(_QWORD *)&v23 = L"HasValue";
  v24 = v23;
  v23 = v26;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v27 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v25),
        *((_QWORD *)&v23 + 1) = 5LL,
        *(_QWORD *)&v23 = L"Value",
        v24 = v23,
        v23 = v26,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24)) )
  {
LABEL_8:
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *((_QWORD *)&v23 + 1) = 5LL;
      *(_QWORD *)&v23 = L"PartA";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v23) )
      {
        v8 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v23 + 1) = 10LL;
        *(_QWORD *)&v23 = L"PartA_Tags";
        v24 = v23;
        v23 = v8;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
        {
          v9 = (_DWORD)this + 104;
          ++*((_DWORD *)this + 80);
          *(_QWORD *)&v23 = L"tags";
          *((_QWORD *)&v23 + 1) = 4LL;
LABEL_12:
          v10 = &v23;
          v11 = (__int128 *)v29;
LABEL_13:
          v12 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v11, v9, (_DWORD)v10, 255);
LABEL_14:
          v24 = v12;
          JsonEventReaderBase::VisitStruct(this, a2, &v24);
LABEL_15:
          --*((_DWORD *)this + 80);
          goto LABEL_37;
        }
        *((_QWORD *)&v23 + 1) = 16LL;
        *(_QWORD *)&v23 = L"PartA_Ext_AriaMD";
        v24 = v23;
        v23 = v8;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
        {
          *((_QWORD *)&v23 + 1) = 6LL;
          ++*((_DWORD *)this + 80);
          v9 = (_DWORD)this + 120;
          *(_QWORD *)&v23 = L"ariaMD";
          goto LABEL_12;
        }
        *((_QWORD *)&v23 + 1) = 9LL;
        *(_QWORD *)&v23 = L"PartAExt_";
        if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v23) )
        {
          ++*((_DWORD *)this + 80);
          LODWORD(v10) = (unsigned int)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                         (__int64 *)a2 + 2,
                                         v29,
                                         9uLL,
                                         0xFFFFFFFFFFFFFFFFuLL);
          v9 = (_DWORD)this + 120;
          v11 = &v23;
          goto LABEL_13;
        }
        v13 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v23 + 1) = 10LL;
        *(_QWORD *)&v23 = L"PartA_Exts";
        v24 = v23;
        v23 = v13;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
        {
          v12 = *(_OWORD *)((char *)this + 120);
          ++*((_DWORD *)this + 80);
          goto LABEL_14;
        }
      }
      *((_QWORD *)&v23 + 1) = 6LL;
      *(_QWORD *)&v23 = L"PartB_";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v23) )
      {
        utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
          (__int64 *)a2 + 2,
          &v23,
          6uLL,
          0xFFFFFFFFFFFFFFFFuLL);
        v15 = (unsigned int)(v14 + 2);
        *((_QWORD *)&v24 + 1) = v15;
        *(_QWORD *)&v24 = L"baseType";
        JsonBuilder::AddValue(
          *((_QWORD *)this + 5),
          (unsigned int)v29,
          0,
          (_DWORD)a2,
          (__int64)&v24,
          245,
          2 * DWORD2(v23),
          v23);
        UtcJsonEtwReader::AddPartBNameSchema((__int64)this, (__int64)&v23);
        v16 = *(_OWORD *)a2;
        *((_QWORD *)&v24 + 1) = v15;
        *(_QWORD *)&v24 = L"baseData";
        v25 = v16;
        v17 = *((_OWORD *)a2 + 2);
        v26 = v24;
        v28 = *((_QWORD *)a2 + 6);
        v27 = v17;
        UtcJsonEtwReader::OnVisitStruct(this, (const struct JsonEventReaderBase::FieldInfo *)&v25);
        goto LABEL_37;
      }
      if ( *((_WORD *)a2 + 23) == 1 )
      {
        v18 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v24 + 1) = 9LL;
        *(_QWORD *)&v24 = L"__TlgCV__";
        v23 = v18;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
        {
          v19 = *((_QWORD *)a2 + 4);
          v25 = *(_OWORD *)a2;
          v26 = 0LL;
          JsonEventReaderCEventInformation::DecodeTei(
            this,
            (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
                         + ((unsigned __int64)*(unsigned __int16 *)(v19 + 32) << 6)),
            (struct JsonEventReaderBase::FieldInfo *)&v25);
          if ( (DWORD2(v27) & 0x70000000) == 0 && WORD6(v27) == 300 )
          {
            *((_QWORD *)&v24 + 1) = 5LL;
            *(_QWORD *)&v24 = L"Value";
            v23 = v26;
            if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
            {
              v20 = *(_OWORD *)((char *)this + 200);
              *((_QWORD *)&v24 + 1) = 9LL;
              ++*((_DWORD *)this + 80);
              *(_QWORD *)&v24 = L"__TlgCV__";
              v30[0] = v20;
              v30[1] = v24;
              v31 = v28;
              v30[2] = v27;
              UtcJsonEtwReader::OnVisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)v30);
              goto LABEL_15;
            }
          }
        }
      }
      v21 = *((_OWORD *)a2 + 1);
      *((_QWORD *)&v24 + 1) = 9LL;
      *(_QWORD *)&v24 = L"UtcAggVal";
      v23 = v21;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
      {
        UtcJsonEtwReader::OnVisitAggregateValueStruct(this, a2);
        goto LABEL_37;
      }
      *((_QWORD *)&v24 + 1) = 11LL;
      *(_QWORD *)&v24 = L"UtcDiffpVal";
      v23 = v21;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
      {
        UtcJsonEtwReader::OnVisitDifferentialPrivacyValueStruct(this, a2);
        goto LABEL_37;
      }
      *((_QWORD *)&v24 + 1) = 12LL;
      *(_QWORD *)&v24 = L"UtcAggParams";
      v23 = v21;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v23, (__int64)&v24) )
      {
        UtcJsonEtwReader::OnVisitAggregationParametersStruct(this, a2);
        goto LABEL_37;
      }
    }
    UtcJsonEtwReader::BeginStructSchema(this, a2);
    v24 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)v29, (_DWORD)a2, (int)a2 + 16, 255);
    JsonEventReaderBase::VisitStruct(this, a2, &v24);
    UtcJsonEtwReader::EndStructSchema((__int64 ****)this);
    goto LABEL_37;
  }
  v26 = *((_OWORD *)a2 + 1);
  v7 = JsonEventReaderBase::ConsumePayload(this, (const struct JsonEventReaderBase::FieldInfo *)&v25, 1u);
  if ( v7 )
  {
    LOBYTE(v3) = *v7 == 0;
    *((_DWORD *)this + 9) += v3;
    JsonEventReaderBase::VisitField(this, (const struct JsonEventReaderBase::FieldInfo *)&v25);
    *((_DWORD *)this + 9) -= v3;
  }
LABEL_37:
  v22 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v22 >> 26) & 1;
  *((_DWORD *)this + 79) -= (v22 >> 27) & 1;
}
