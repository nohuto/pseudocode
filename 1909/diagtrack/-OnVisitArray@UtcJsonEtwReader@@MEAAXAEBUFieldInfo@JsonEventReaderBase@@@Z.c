/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C57B0
 * Callers:
 *     <none>
 * Callees:
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801C1928 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C2798 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801C2A64 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801C3094 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     StartsWith @ 0x1801C77D8 (StartsWith.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x1801FA0AC (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1801FB418 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1801FB4FC (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801FBEF4 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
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
  __int64 v17; // rax
  __int64 v18; // rax
  unsigned int v19; // ecx
  __int128 v20; // [rsp+38h] [rbp-29h] BYREF
  __int128 v21; // [rsp+48h] [rbp-19h] BYREF
  __int128 v22; // [rsp+58h] [rbp-9h] BYREF
  __int128 v23; // [rsp+68h] [rbp+7h]
  __int64 v24; // [rsp+78h] [rbp+17h]
  int v25; // [rsp+80h] [rbp+1Fh]
  unsigned __int16 v26; // [rsp+84h] [rbp+23h]

  v4 = *((_DWORD *)a2 + 10) >> 27;
  *((_DWORD *)this + 9) += (*((_DWORD *)a2 + 10) >> 26) & 1;
  *((_DWORD *)this + 73) += v4 & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_29;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_29;
  v5 = *((_QWORD *)a2 + 4);
  v22 = *(_OWORD *)a2;
  v23 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v22);
  if ( (v25 & 0x70000000) != 0 )
    goto LABEL_29;
  v6 = v26;
  if ( v26 != 300 && v26 != 22 && v26 != 1 )
    goto LABEL_29;
  *((_QWORD *)&v20 + 1) = 3LL;
  *(_QWORD *)&v20 = L"Key";
  v21 = v23;
  if ( !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v21, (__int64)&v20)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v24 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v22),
        *(_QWORD *)&v20 = L"Value",
        *((_QWORD *)&v20 + 1) = 5LL,
        v21 = v20,
        v20 = v23,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v21)) )
  {
LABEL_29:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v21 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v20, (_DWORD)a2, (int)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v21);
    UtcJsonEtwReader::EndArraySchema((UtcJsonEtwReader **)this);
    goto LABEL_30;
  }
  *((_QWORD *)&v20 + 1) = 5LL;
  v7 = (__int128 *)((char *)a2 + 16);
  *(_QWORD *)&v20 = L"PartA";
  v8 = 0;
  if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v20) )
  {
    v9 = *v7;
    *((_QWORD *)&v20 + 1) = 10LL;
    *(_QWORD *)&v20 = L"PartA_Tags";
    v21 = v20;
    v20 = v9;
    v10 = utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v21);
    v11 = &v21;
    if ( v10 )
    {
      v12 = L"tags";
      *((_QWORD *)&v20 + 1) = 4LL;
      v13 = (_DWORD)this + 104;
LABEL_12:
      v14 = &v20;
      *(_QWORD *)&v20 = v12;
LABEL_13:
      v15 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v11, v13, (_DWORD)v14, 255);
LABEL_20:
      ++*((_DWORD *)this + 74);
      v8 = 1;
      goto LABEL_22;
    }
    *((_QWORD *)&v20 + 1) = 16LL;
    *(_QWORD *)&v20 = L"PartA_Ext_AriaMD";
    v21 = v20;
    v20 = v9;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v21) )
    {
      v12 = L"ariaMD";
      *((_QWORD *)&v20 + 1) = 6LL;
      v13 = (_DWORD)this + 120;
      v11 = &v21;
      goto LABEL_12;
    }
    *((_QWORD *)&v20 + 1) = 9LL;
    *(_QWORD *)&v20 = L"PartAExt_";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v20) )
    {
      LODWORD(v14) = (unsigned int)utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
                                     (__int64 *)a2 + 2,
                                     &v21,
                                     9uLL,
                                     0xFFFFFFFFFFFFFFFFuLL);
      v13 = (_DWORD)this + 120;
      v11 = &v20;
      goto LABEL_13;
    }
    v16 = *v7;
    *((_QWORD *)&v20 + 1) = 10LL;
    *(_QWORD *)&v20 = L"PartA_Exts";
    v21 = v20;
    v20 = v16;
    if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v20, (__int64)&v21) )
    {
      v15 = *(_OWORD *)((char *)this + 120);
      goto LABEL_20;
    }
  }
  v15 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v21, (_DWORD)a2, (int)a2 + 16, 255);
  UtcJsonEtwReader::BeginDictionarySchema(this, a2, (const struct JsonEventReaderBase::FieldInfo *)&v22);
LABEL_22:
  v21 = v15;
  JsonEventReaderBase::VisitDictionary(this, a2, v6, &v22, &v21);
  if ( v8 )
  {
    --*((_DWORD *)this + 74);
  }
  else if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v17 = *((_QWORD *)this + 35);
    if ( v17 )
    {
      v18 = v17 - 1;
      *((_QWORD *)this + 35) = v18;
      if ( !v18 )
        *((_QWORD *)this + 34) = 0LL;
    }
  }
LABEL_30:
  v19 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v19 >> 26) & 1;
  *((_DWORD *)this + 73) -= (v19 >> 27) & 1;
}
