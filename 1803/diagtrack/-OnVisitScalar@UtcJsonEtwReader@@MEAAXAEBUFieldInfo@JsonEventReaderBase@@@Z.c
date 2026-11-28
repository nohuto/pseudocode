/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016C250
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016AA00 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B6A4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016CAB0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801672C4 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18019689C (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     EndsWith @ 0x180196CA0 (EndsWith.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180197820 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // r14d
  int v4; // r9d
  __int128 v6; // xmm1
  unsigned int v7; // ecx
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  int v10; // ecx
  __int128 v11; // xmm0
  const wchar_t *v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int128 v25; // [rsp+48h] [rbp-29h] BYREF
  __int128 v26; // [rsp+58h] [rbp-19h] BYREF
  __int128 v27; // [rsp+68h] [rbp-9h] BYREF
  __int128 v28; // [rsp+78h] [rbp+7h]
  __int128 v29; // [rsp+88h] [rbp+17h]
  __int64 v30; // [rsp+98h] [rbp+27h]

  v3 = *((_DWORD *)this + 9) + ((*((_DWORD *)a2 + 10) >> 26) & 1);
  v4 = (*((_DWORD *)a2 + 10) >> 27) & 1;
  *((_DWORD *)this + 9) = v3;
  *((_DWORD *)this + 79) += v4;
  if ( *((_WORD *)a2 + 22) != 6
    || (*((_QWORD *)&v25 + 1) = 6LL, *(_QWORD *)&v25 = L".Count", !(unsigned __int8)EndsWith((char *)a2 + 16, &v25))
    && (*((_QWORD *)&v25 + 1) = 7LL, *(_QWORD *)&v25 = L".Length", !(unsigned __int8)EndsWith((char *)a2 + 16, &v25)) )
  {
    if ( *((_DWORD *)a2 + 2) == *((_DWORD *)this + 52) )
    {
      *((_QWORD *)&v25 + 1) = 9LL;
      *(_QWORD *)&v25 = L"__TlgCV__";
      v6 = *((_OWORD *)a2 + 1);
      v26 = v6;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v26, (__int64)&v25) )
      {
        v7 = *((_DWORD *)this + 78);
        v8 = *(_OWORD *)((char *)this + 104);
        ++*((_DWORD *)this + 80);
        *((_QWORD *)&v25 + 1) = 2LL;
        *((_DWORD *)this + 9) = v3 + ((v7 >> 25) & 1);
        *((_DWORD *)this + 79) += (v7 >> 26) & 1;
        *(_QWORD *)&v25 = L"cV";
        v27 = v8;
        v9 = *((_OWORD *)a2 + 2);
        v28 = v25;
        v30 = *((_QWORD *)a2 + 6);
        v29 = v9;
        JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v27);
        v10 = *((_DWORD *)this + 78) >> 26;
        *((_DWORD *)this + 9) -= (*((_DWORD *)this + 78) >> 25) & 1;
        *((_DWORD *)this + 79) -= v10 & 1;
LABEL_8:
        --*((_DWORD *)this + 80);
        goto LABEL_58;
      }
      *(_QWORD *)&v25 = L"PartA_iKey";
      *((_QWORD *)&v25 + 1) = 10LL;
      v26 = v25;
      v25 = v6;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
      {
        v11 = *(_OWORD *)((char *)this + 104);
        v12 = L"iKey";
LABEL_11:
        *((_QWORD *)&v25 + 1) = 4LL;
LABEL_12:
        ++*((_DWORD *)this + 80);
        *(_QWORD *)&v25 = v12;
        v27 = v11;
        v13 = *((_OWORD *)a2 + 2);
        v28 = v25;
        v30 = *((_QWORD *)a2 + 6);
        v29 = v13;
        JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v27);
        goto LABEL_8;
      }
      *((_QWORD *)&v25 + 1) = 10LL;
      *(_QWORD *)&v25 = L"PartA_cpId";
      v26 = v25;
      v25 = v6;
      if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
      {
        v11 = *(_OWORD *)((char *)this + 136);
        v12 = L"cpId";
        goto LABEL_11;
      }
      *((_QWORD *)&v25 + 1) = 9LL;
      *(_QWORD *)&v25 = L"PartA_Ext";
      if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v25) )
      {
        v14 = *((_OWORD *)a2 + 1);
        *((_QWORD *)&v25 + 1) = 18LL;
        *(_QWORD *)&v25 = L"PartA_Ext_App_Name";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v15 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"app";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v15, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v26;
          }
          v12 = (const wchar_t *)L"name";
          *((_QWORD *)&v25 + 1) = 4LL;
          goto LABEL_20;
        }
        *(_QWORD *)&v25 = L"PartA_Ext_App_SeqNum";
        *((_QWORD *)&v25 + 1) = 20LL;
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v16 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"app";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v16, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v26;
          }
          v12 = L"seqNum";
LABEL_25:
          *((_QWORD *)&v25 + 1) = 6LL;
LABEL_20:
          v11 = *(_OWORD *)((char *)this + 152);
          goto LABEL_12;
        }
        *((_QWORD *)&v25 + 1) = 20LL;
        *(_QWORD *)&v25 = L"PartA_Ext_App_UserId";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v17 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"app";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v17, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v26;
          }
          v12 = L"userId";
          goto LABEL_25;
        }
        *((_QWORD *)&v25 + 1) = 19LL;
        *(_QWORD *)&v25 = L"PartA_Ext_App_ExpId";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v18 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"app";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v18, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v26;
          }
          v12 = L"expId";
          *((_QWORD *)&v25 + 1) = 5LL;
          goto LABEL_20;
        }
        *((_QWORD *)&v25 + 1) = 20LL;
        *(_QWORD *)&v25 = L"PartA_Ext_App_Locale";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26)
          && *((_BYTE *)this + 332) )
        {
          if ( !*((_DWORD *)this + 40) )
          {
            v19 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"app";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v19, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 152) = v26;
          }
          v12 = L"locale";
          goto LABEL_25;
        }
        *((_QWORD *)&v25 + 1) = 22LL;
        *(_QWORD *)&v25 = L"PartA_Ext_Net_Provider";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v20 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"net";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v20, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v26;
          }
          v12 = L"provider";
          *((_QWORD *)&v25 + 1) = 8LL;
          goto LABEL_43;
        }
        *(_QWORD *)&v25 = L"PartA_Ext_Net_Cost";
        *((_QWORD *)&v25 + 1) = 18LL;
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v21 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"net";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v21, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v26;
          }
          v12 = L"cost";
LABEL_48:
          *((_QWORD *)&v25 + 1) = 4LL;
LABEL_43:
          v11 = *(_OWORD *)((char *)this + 168);
          goto LABEL_12;
        }
        *((_QWORD *)&v25 + 1) = 18LL;
        *(_QWORD *)&v25 = L"PartA_Ext_Net_Type";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 44) )
          {
            v22 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"net";
            *((_QWORD *)&v25 + 1) = 3LL;
            JsonBuilder::AddValue(v22, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 168) = v26;
          }
          v12 = (const wchar_t *)L"type";
          goto LABEL_48;
        }
        *((_QWORD *)&v25 + 1) = 19LL;
        *(_QWORD *)&v25 = L"PartA_Ext_Os_Locale";
        v26 = v25;
        v25 = v14;
        if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)&v25, (__int64)&v26) )
        {
          if ( !*((_DWORD *)this + 48) )
          {
            v23 = *((_QWORD *)this + 5);
            *(_QWORD *)&v25 = L"os";
            *((_QWORD *)&v25 + 1) = 2LL;
            JsonBuilder::AddValue(v23, (unsigned int)&v26, 0, (_DWORD)this + 120, (__int64)&v25, 255, 0, 0LL);
            *(_OWORD *)((char *)this + 184) = v26;
          }
          v11 = *(_OWORD *)((char *)this + 184);
          v12 = L"locale";
          *((_QWORD *)&v25 + 1) = 6LL;
          goto LABEL_12;
        }
      }
    }
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar(this, a2);
    goto LABEL_58;
  }
  JsonEventReaderBase::ConsumePayload(this, a2, 2u);
LABEL_58:
  v24 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v24 >> 26) & 1;
  *((_DWORD *)this + 79) -= (v24 >> 27) & 1;
}
