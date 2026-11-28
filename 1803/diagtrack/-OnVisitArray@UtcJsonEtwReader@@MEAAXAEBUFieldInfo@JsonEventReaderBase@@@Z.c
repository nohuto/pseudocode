/*
 * XREFs of ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330
 * Callers:
 *     <none>
 * Callees:
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180167728 (-BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0 (-BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z.c)
 *     ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168700 (-EndArraySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168944 (-EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@@Z @ 0x180196298 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@GU-$c.c)
 *     ?VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x180197638 (-VisitArray@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z @ 0x180197718 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@0VJsonConstIterator@@@Z.c)
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x180197FBC (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitArray(UtcJsonEtwReader *this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v4; // eax
  __int64 v5; // rax
  __int128 *v6; // rsi
  char v7; // r14
  __int128 v8; // xmm1
  bool v9; // al
  __int128 *v10; // rdx
  const wchar_t *v11; // rax
  int v12; // r8d
  __int128 *v13; // r9
  __int128 v14; // xmm6
  __int128 v15; // xmm1
  unsigned int v16; // ecx
  __int128 v17; // [rsp+38h] [rbp-19h] BYREF
  __int128 v18; // [rsp+48h] [rbp-9h] BYREF
  __int128 v19; // [rsp+58h] [rbp+7h] BYREF
  __int128 v20; // [rsp+68h] [rbp+17h]
  __int64 v21; // [rsp+78h] [rbp+27h]
  int v22; // [rsp+80h] [rbp+2Fh]
  __int16 v23; // [rsp+84h] [rbp+33h]

  v4 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 79) += (v4 >> 27) & 1;
  *((_DWORD *)this + 9) += (v4 >> 26) & 1;
  if ( (*((_DWORD *)a2 + 10) & 0x10000000) == 0 )
    goto LABEL_23;
  if ( *((_WORD *)a2 + 23) != 2 )
    goto LABEL_23;
  v5 = *((_QWORD *)a2 + 4);
  v19 = *(_OWORD *)a2;
  v20 = 0LL;
  JsonEventReaderCEventInformation::DecodeTei(
    this,
    (const void *)(*(_QWORD *)(*((_QWORD *)this + 9) + 56LL) + ((unsigned __int64)*(unsigned __int16 *)(v5 + 32) << 6)),
    (struct JsonEventReaderBase::FieldInfo *)&v19);
  if ( (v22 & 0x70000000) != 0 )
    goto LABEL_23;
  if ( v23 != 300 )
    goto LABEL_23;
  *((_QWORD *)&v17 + 1) = 3LL;
  *(_QWORD *)&v17 = L"Key";
  v18 = v20;
  if ( !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v18, (__int64)&v17)
    || (JsonEventReaderCEventInformation::DecodeTei(
          this,
          (const void *)(v21 + 64),
          (struct JsonEventReaderBase::FieldInfo *)&v19),
        *(_QWORD *)&v17 = L"Value",
        *((_QWORD *)&v17 + 1) = 5LL,
        v18 = v17,
        v17 = v20,
        !utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v17, (__int64)&v18)) )
  {
LABEL_23:
    UtcJsonEtwReader::BeginArraySchema(this, a2);
    v18 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v17, (_DWORD)a2, (int)a2 + 16, 254);
    JsonEventReaderBase::VisitArray(this, a2, &v18);
    UtcJsonEtwReader::EndArraySchema((UtcJsonEtwReader **)this);
    goto LABEL_24;
  }
  *((_QWORD *)&v17 + 1) = 5LL;
  v6 = (__int128 *)((char *)a2 + 16);
  *(_QWORD *)&v17 = L"PartA";
  v7 = 0;
  if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v17) )
  {
    v8 = *v6;
    *((_QWORD *)&v17 + 1) = 10LL;
    *(_QWORD *)&v17 = L"PartA_Tags";
    v18 = v17;
    v17 = v8;
    v9 = utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v17, (__int64)&v18);
    v10 = &v18;
    if ( v9 )
    {
      v11 = L"tags";
      *((_QWORD *)&v17 + 1) = 4LL;
      v12 = (_DWORD)this + 104;
LABEL_10:
      v13 = &v17;
      *(_QWORD *)&v17 = v11;
LABEL_11:
      v14 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (_DWORD)v10, v12, (_DWORD)v13, 255);
LABEL_18:
      ++*((_DWORD *)this + 80);
      v7 = 1;
      goto LABEL_20;
    }
    *((_QWORD *)&v17 + 1) = 16LL;
    *(_QWORD *)&v17 = L"PartA_Ext_AriaMD";
    v18 = v17;
    v17 = v8;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v17, (__int64)&v18) )
    {
      v11 = L"ariaMD";
      *((_QWORD *)&v17 + 1) = 6LL;
      v12 = (_DWORD)this + 120;
      v10 = &v18;
      goto LABEL_10;
    }
    *((_QWORD *)&v17 + 1) = 9LL;
    *(_QWORD *)&v17 = L"PartAExt_";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v17) )
    {
      LODWORD(v13) = (unsigned int)utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
                                     (__int64 *)a2 + 2,
                                     &v18,
                                     9uLL,
                                     0xFFFFFFFFFFFFFFFFuLL);
      v12 = (_DWORD)this + 120;
      v10 = &v17;
      goto LABEL_11;
    }
    v15 = *v6;
    *((_QWORD *)&v17 + 1) = 10LL;
    *(_QWORD *)&v17 = L"PartA_Exts";
    v18 = v17;
    v17 = v15;
    if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v17, (__int64)&v18) )
    {
      v14 = *(_OWORD *)((char *)this + 120);
      goto LABEL_18;
    }
  }
  v14 = *(_OWORD *)JsonEventReaderBase::AddContainer((_DWORD)this, (unsigned int)&v18, (_DWORD)a2, (int)a2 + 16, 255);
  UtcJsonEtwReader::BeginDictionarySchema(this, a2, (const struct JsonEventReaderBase::FieldInfo *)&v19);
LABEL_20:
  v18 = v14;
  JsonEventReaderBase::VisitDictionary(this, a2, &v19, &v18);
  if ( v7 )
    --*((_DWORD *)this + 80);
  else
    UtcJsonEtwReader::EndDictionarySchema(this);
LABEL_24:
  v16 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v16 >> 26) & 1;
  *((_DWORD *)this + 79) -= (v16 >> 27) & 1;
}
