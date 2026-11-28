/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C6730
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C4E80 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5B78 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C7060 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x1800643BC (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1958 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C25CC (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     EndsWith @ 0x1801C3510 (EndsWith.c)
 *     StartsWith @ 0x1801C77D8 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801FA6EC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801FB68C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // r14d
  __int128 v5; // xmm1
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  int v12; // ecx
  __int128 v13; // xmm0
  const wchar_t *v14; // rax
  __int128 v15; // xmm0
  const unsigned __int8 *v16; // rax
  __int128 v17; // xmm1
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int v27; // ecx
  __int128 v28; // [rsp+48h] [rbp-29h] BYREF
  __int128 v29; // [rsp+58h] [rbp-19h] BYREF
  __int128 v30; // [rsp+68h] [rbp-9h] BYREF
  __int128 v31; // [rsp+78h] [rbp+7h]
  __int128 v32; // [rsp+88h] [rbp+17h]
  __int64 v33; // [rsp+98h] [rbp+27h]

  v3 = *((_DWORD *)this + 9) + ((*((_DWORD *)a2 + 10) >> 26) & 1);
  *((_DWORD *)this + 73) += (*((_DWORD *)a2 + 10) >> 27) & 1;
  *((_DWORD *)this + 9) = v3;
  if ( *((_WORD *)a2 + 22) == 6 )
  {
    *((_QWORD *)&v28 + 1) = 6LL;
    *(_QWORD *)&v28 = L".Count";
    if ( EndsWith((_QWORD *)a2 + 2, (__int64)&v28)
      || (*((_QWORD *)&v28 + 1) = 7LL, *(_QWORD *)&v28 = L".Length", EndsWith((_QWORD *)a2 + 2, (__int64)&v28)) )
    {
      JsonEventReaderBase::ConsumePayload(this, a2, 2u);
      goto LABEL_68;
    }
  }
  if ( *((_DWORD *)a2 + 2) != *((_DWORD *)this + 52) )
    goto LABEL_67;
  *(_QWORD *)&v28 = L"__TlgCV__";
  v5 = *((_OWORD *)a2 + 1);
  *((_QWORD *)&v28 + 1) = 9LL;
  v29 = v5;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v29, (__int64)&v28) )
  {
    v6 = *((_DWORD *)this + 72);
    v7 = v6;
    ++*((_DWORD *)this + 74);
    v8 = (v6 >> 26) & 1;
    *((_DWORD *)this + 73) += v8;
    *((_DWORD *)this + 9) = v3 + ((v7 >> 25) & 1);
    if ( *((_BYTE *)this + 308) && wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v8) )
    {
      if ( !*((_DWORD *)this + 60) )
      {
        v9 = *((_QWORD *)this + 5);
        *(_QWORD *)&v28 = L"mscv";
        *((_QWORD *)&v28 + 1) = 4LL;
        JsonBuilder::AddValue(v9, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
        *(_OWORD *)((char *)this + 232) = v29;
      }
      v10 = *(_OWORD *)((char *)this + 232);
    }
    else
    {
      v10 = *(_OWORD *)((char *)this + 104);
    }
    *(_QWORD *)&v28 = L"cV";
    v30 = v10;
    *((_QWORD *)&v28 + 1) = 2LL;
    v11 = *((_OWORD *)a2 + 2);
    v31 = v28;
    v33 = *((_QWORD *)a2 + 6);
    v32 = v11;
    JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v30);
    v12 = *((_DWORD *)this + 72) >> 26;
    *((_DWORD *)this + 9) -= (*((_DWORD *)this + 72) >> 25) & 1;
    *((_DWORD *)this + 73) -= v12 & 1;
    goto LABEL_14;
  }
  *(_QWORD *)&v28 = L"PartA_iKey";
  *((_QWORD *)&v28 + 1) = 10LL;
  v29 = v28;
  v28 = v5;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
  {
    v13 = *(_OWORD *)((char *)this + 104);
    v14 = L"iKey";
LABEL_17:
    *((_QWORD *)&v28 + 1) = 4LL;
LABEL_18:
    ++*((_DWORD *)this + 74);
    *(_QWORD *)&v28 = v14;
    v30 = v13;
    v15 = *((_OWORD *)a2 + 2);
    v31 = v28;
    v33 = *((_QWORD *)a2 + 6);
    v32 = v15;
    JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v30);
LABEL_14:
    --*((_DWORD *)this + 74);
    goto LABEL_68;
  }
  *((_QWORD *)&v28 + 1) = 10LL;
  *(_QWORD *)&v28 = L"PartA_cpId";
  v29 = v28;
  v28 = v5;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
  {
    v13 = *(_OWORD *)((char *)this + 136);
    v14 = L"cpId";
    goto LABEL_17;
  }
  if ( *((_WORD *)a2 + 22) != 10
    || (*((_QWORD *)&v28 + 1) = 14LL,
        *(_QWORD *)&v28 = L"PartA_PrivTags",
        v29 = v28,
        v28 = v5,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29)) )
  {
    *((_QWORD *)&v28 + 1) = 9LL;
    *(_QWORD *)&v28 = L"PartA_Ext";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v28) )
    {
      v17 = *((_OWORD *)a2 + 1);
      *(_QWORD *)&v28 = L"PartA_Ext_App_Name";
      *((_QWORD *)&v28 + 1) = 18LL;
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v18 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"app";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v18, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = v29;
        }
        v14 = L"name";
        *((_QWORD *)&v28 + 1) = 4LL;
        goto LABEL_30;
      }
      *(_QWORD *)&v28 = L"PartA_Ext_App_SeqNum";
      *((_QWORD *)&v28 + 1) = 20LL;
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v19 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"app";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v19, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = v29;
        }
        v14 = L"seqNum";
LABEL_35:
        *((_QWORD *)&v28 + 1) = 6LL;
LABEL_30:
        v13 = *(_OWORD *)((char *)this + 152);
        goto LABEL_18;
      }
      *((_QWORD *)&v28 + 1) = 20LL;
      *(_QWORD *)&v28 = L"PartA_Ext_App_UserId";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v20 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"app";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v20, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = v29;
        }
        v14 = L"userId";
        goto LABEL_35;
      }
      *((_QWORD *)&v28 + 1) = 19LL;
      *(_QWORD *)&v28 = L"PartA_Ext_App_ExpId";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v21 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"app";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v21, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = v29;
        }
        v14 = L"expId";
        *((_QWORD *)&v28 + 1) = 5LL;
        goto LABEL_30;
      }
      *((_QWORD *)&v28 + 1) = 20LL;
      *(_QWORD *)&v28 = L"PartA_Ext_App_Locale";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) && *((_BYTE *)this + 308) )
      {
        if ( !*((_DWORD *)this + 40) )
        {
          v22 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"app";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v22, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 152) = v29;
        }
        v14 = L"locale";
        goto LABEL_35;
      }
      *((_QWORD *)&v28 + 1) = 22LL;
      *(_QWORD *)&v28 = L"PartA_Ext_Net_Provider";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v23 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"net";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v23, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = v29;
        }
        v14 = L"provider";
        *((_QWORD *)&v28 + 1) = 8LL;
        goto LABEL_53;
      }
      *((_QWORD *)&v28 + 1) = 18LL;
      *(_QWORD *)&v28 = L"PartA_Ext_Net_Cost";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v24 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"net";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v24, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = v29;
        }
        v14 = L"cost";
LABEL_58:
        *((_QWORD *)&v28 + 1) = 4LL;
LABEL_53:
        v13 = *(_OWORD *)((char *)this + 168);
        goto LABEL_18;
      }
      *((_QWORD *)&v28 + 1) = 18LL;
      *(_QWORD *)&v28 = L"PartA_Ext_Net_Type";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 44) )
        {
          v25 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"net";
          *((_QWORD *)&v28 + 1) = 3LL;
          JsonBuilder::AddValue(v25, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 168) = v29;
        }
        v14 = L"type";
        goto LABEL_58;
      }
      *((_QWORD *)&v28 + 1) = 19LL;
      *(_QWORD *)&v28 = L"PartA_Ext_Os_Locale";
      v29 = v28;
      v28 = v17;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v28, (__int64)&v29) )
      {
        if ( !*((_DWORD *)this + 48) )
        {
          v26 = *((_QWORD *)this + 5);
          *(_QWORD *)&v28 = L"os";
          *((_QWORD *)&v28 + 1) = 2LL;
          JsonBuilder::AddValue(v26, (unsigned int)&v29, 0, (_DWORD)this + 120, (__int64)&v28, 255, 0, 0LL);
          *(_OWORD *)((char *)this + 184) = v29;
        }
        v13 = *(_OWORD *)((char *)this + 184);
        v14 = L"locale";
        *((_QWORD *)&v28 + 1) = 6LL;
        goto LABEL_18;
      }
    }
LABEL_67:
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar(this, a2);
    goto LABEL_68;
  }
  v16 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
  if ( v16 )
    *((_QWORD *)this + 45) |= *(_QWORD *)v16;
LABEL_68:
  v27 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v27 >> 26) & 1;
  *((_DWORD *)this + 73) -= (v27 >> 27) & 1;
}
