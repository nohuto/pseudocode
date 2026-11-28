/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEB50
 * Callers:
 *     <none>
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801B992C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BACC8 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801BB29C (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BBEA4 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BC0E4 (-EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1801F149C (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801F2808 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1801F28EC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801F32E4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v4; // r8d
  __int64 v5; // rax
  unsigned __int16 v6; // r14
  __int128 *v7; // rsi
  char v8; // r15
  __int128 v9; // xmm1
  bool v10; // al
  __int128 *v11; // rdx
  const wchar_t *v12; // rax
  int v13; // r8d
  __int128 *v14; // r9
  __int128 v15; // xmm6
  __int128 v16; // xmm1
  unsigned int v17; // ecx
  __int128 v18; // [rsp+38h] [rbp-29h] BYREF
  __int128 v19; // [rsp+48h] [rbp-19h] BYREF
  __int128 v20; // [rsp+58h] [rbp-9h] BYREF
  __int128 v21; // [rsp+68h] [rbp+7h]
  __int64 v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 v24; // [rsp+84h] [rbp+23h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 83) += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_25;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_25;
  v5 = *((_QWORD *)a2 + 4);
  v20 = *(_OWORD *)a2;
  v21 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v20);
  if ( (v23 & 0x70000000) != 0 )
    goto LABEL_25;
  v6 = v24;
  if ( v24 != 300 && v24 != 22 && v24 != 1 )
    goto LABEL_25;
  *((_QWORD *)&v18 + 1) = 3LL;
  *(_QWORD *)&v18 = L"Key";
  v19 = v21;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v19, (__int64)&v18)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v22 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v20),
        *(_QWORD *)&v18 = L"Value",
        *((_QWORD *)&v18 + 1) = 5LL,
        v19 = v18,
        v18 = v21,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v18, (__int64)&v19)) )
  {
LABEL_25:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v19 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v18, (_DWORD)a2, (int)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v19);
    UtcJsonEtwReader::EndArraySchema((UtcJsonEtwReader **)this);
    goto LABEL_26;
  }
  *((_QWORD *)&v18 + 1) = 5LL;
  v7 = (__int128 *)((char *)a2 + 16);
  *(_QWORD *)&v18 = L"PartA";
  v8 = 0;
  if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
  {
    v9 = *v7;
    *((_QWORD *)&v18 + 1) = 10LL;
    *(_QWORD *)&v18 = L"PartA_Tags";
    v19 = v18;
    v18 = v9;
    v10 = utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v18, (__int64)&v19);
    v11 = &v19;
    if ( v10 )
    {
      v12 = L"tags";
      *((_QWORD *)&v18 + 1) = 4LL;
      v13 = (_DWORD)this + 104;
LABEL_12:
      v14 = &v18;
      *(_QWORD *)&v18 = v12;
LABEL_13:
      v15 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v11, v13, (_DWORD)v14, 255);
LABEL_20:
      ++*((_DWORD *)this + 84);
      v8 = 1;
      goto LABEL_22;
    }
    *((_QWORD *)&v18 + 1) = 16LL;
    *(_QWORD *)&v18 = L"PartA_Ext_AriaMD";
    v19 = v18;
    v18 = v9;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v18, (__int64)&v19) )
    {
      v12 = L"ariaMD";
      *((_QWORD *)&v18 + 1) = 6LL;
      v13 = (_DWORD)this + 120;
      v11 = &v19;
      goto LABEL_12;
    }
    *((_QWORD *)&v18 + 1) = 9LL;
    *(_QWORD *)&v18 = L"PartAExt_";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v18) )
    {
      LODWORD(v14) = (unsigned int)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                     (__int64 *)a2 + 2,
                                     &v19,
                                     9uLL,
                                     0xFFFFFFFFFFFFFFFFuLL);
      v13 = (_DWORD)this + 120;
      v11 = &v18;
      goto LABEL_13;
    }
    v16 = *v7;
    *((_QWORD *)&v18 + 1) = 10LL;
    *(_QWORD *)&v18 = L"PartA_Exts";
    v19 = v18;
    v18 = v16;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v18, (__int64)&v19) )
    {
      v15 = *(_OWORD *)((char *)this + 120);
      goto LABEL_20;
    }
  }
  v15 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v19, (_DWORD)a2, (int)a2 + 16, 255);
  UtcJsonEtwReader::BeginDictionarySchema(this, a2, (const struct JsonEventReaderBase::FieldInfo *)&v20);
LABEL_22:
  v19 = v15;
  JsonEventReaderBase::VisitDictionary(this, a2, v6, &v20, &v19);
  if ( v8 )
    --*((_DWORD *)this + 84);
  else
    UtcJsonEtwReader::EndDictionarySchema(this);
LABEL_26:
  v17 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v17 >> 26) & 1;
  *((_DWORD *)this + 83) -= (v17 >> 27) & 1;
}
