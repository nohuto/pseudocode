/*
 * XREFs of ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0
 * Callers:
 *     ?OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BE224 (-OnVisitAggregateValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEEF4 (-OnVisitDifferentialPrivacyValueStruct@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ @ 0x180014338 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_EnableCommonSchema4@@@wil@@SA_NXZ.c)
 *     ?push_back@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004AD0C (-push_back@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BA868 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     EndsWith @ 0x1801BC4D8 (EndsWith.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 *     ??8JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1801EF534 (--8JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1801F1ADC (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1801F2A7C (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnVisitScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  int v3; // r14d
  int v4; // r15d
  __int128 v6; // xmm1
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int128 *v10; // rsi
  int v11; // r10d
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  int v14; // ecx
  __int128 v15; // xmm0
  const wchar_t *v16; // rax
  __int128 v17; // xmm0
  const unsigned __int8 *v18; // rax
  __int128 v19; // xmm1
  char *v20; // rsi
  int v21; // r10d
  int v22; // r10d
  int v23; // r10d
  int v24; // r10d
  int v25; // r10d
  const wchar_t *v26; // rax
  int v27; // r10d
  int v28; // r10d
  int v29; // r10d
  unsigned int v30; // ecx
  __int128 v31; // [rsp+48h] [rbp-29h] BYREF
  __int128 v32; // [rsp+58h] [rbp-19h] BYREF
  __int128 v33; // [rsp+68h] [rbp-9h] BYREF
  __int128 v34; // [rsp+78h] [rbp+7h]
  __int128 v35; // [rsp+88h] [rbp+17h]
  __int64 v36; // [rsp+98h] [rbp+27h]

  v3 = *((_DWORD *)this + 9) + ((*((_DWORD *)a2 + 10) >> 26) & 1);
  v4 = ((*((_DWORD *)a2 + 10) >> 27) & 1) + *((_DWORD *)this + 83);
  *((_DWORD *)this + 9) = v3;
  *((_DWORD *)this + 83) = v4;
  if ( *((_WORD *)a2 + 22) == 6 )
  {
    *((_QWORD *)&v31 + 1) = 6LL;
    *(_QWORD *)&v31 = L".Count";
    if ( EndsWith((_QWORD *)a2 + 2, (__int64)&v31)
      || (*((_QWORD *)&v31 + 1) = 7LL, *(_QWORD *)&v31 = L".Length", EndsWith((_QWORD *)a2 + 2, (__int64)&v31)) )
    {
      JsonEventReaderBase::ConsumePayload(this, a2, 2u);
      goto LABEL_68;
    }
  }
  if ( !(unsigned __int8)JsonConstIterator::operator==(a2, (char *)this + 200) )
    goto LABEL_67;
  *((_QWORD *)&v31 + 1) = 9LL;
  *(_QWORD *)&v31 = L"__TlgCV__";
  v6 = *((_OWORD *)a2 + 1);
  v32 = v6;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v32, (__int64)&v31) )
  {
    v7 = *((_DWORD *)this + 82);
    v8 = v7;
    ++*((_DWORD *)this + 84);
    v9 = v4 + ((v7 >> 26) & 1);
    *((_DWORD *)this + 9) = v3 + ((v8 >> 25) & 1);
    *((_DWORD *)this + 83) = v9;
    if ( *((_BYTE *)this + 348) && wil::Feature<__WilFeatureTraits_Feature_EnableCommonSchema4>::__private_IsEnabled(v9) )
    {
      v10 = (__int128 *)((char *)this + 232);
      *(_QWORD *)&v31 = *((_QWORD *)this + 5);
      DWORD2(v31) = 0;
      v32 = v31;
      if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 232, &v32) )
      {
        *(_QWORD *)&v31 = L"mscv";
        *((_QWORD *)&v31 + 1) = 4LL;
        *v10 = *(_OWORD *)JsonBuilder::push_back(v11, (__int64)&v32, (int)this + 120, (__int64)&v31, 255, 0, 0LL);
      }
      v12 = *v10;
    }
    else
    {
      v12 = *(_OWORD *)((char *)this + 104);
    }
    *(_QWORD *)&v31 = L"cV";
    v33 = v12;
    *((_QWORD *)&v31 + 1) = 2LL;
    v13 = *((_OWORD *)a2 + 2);
    v34 = v31;
    v36 = *((_QWORD *)a2 + 6);
    v35 = v13;
    JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v33);
    v14 = *((_DWORD *)this + 82) >> 26;
    *((_DWORD *)this + 9) -= (*((_DWORD *)this + 82) >> 25) & 1;
    *((_DWORD *)this + 83) -= v14 & 1;
    goto LABEL_14;
  }
  *(_QWORD *)&v31 = L"PartA_iKey";
  *((_QWORD *)&v31 + 1) = 10LL;
  v32 = v31;
  v31 = v6;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
  {
    v15 = *(_OWORD *)((char *)this + 104);
    v16 = L"iKey";
LABEL_17:
    *((_QWORD *)&v31 + 1) = 4LL;
LABEL_18:
    ++*((_DWORD *)this + 84);
    *(_QWORD *)&v31 = v16;
    v33 = v15;
    v17 = *((_OWORD *)a2 + 2);
    v34 = v31;
    v36 = *((_QWORD *)a2 + 6);
    v35 = v17;
    JsonEventReaderBase::VisitScalar(this, (const struct JsonEventReaderBase::FieldInfo *)&v33);
LABEL_14:
    --*((_DWORD *)this + 84);
    goto LABEL_68;
  }
  *((_QWORD *)&v31 + 1) = 10LL;
  *(_QWORD *)&v31 = L"PartA_cpId";
  v32 = v31;
  v31 = v6;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
  {
    v15 = *(_OWORD *)((char *)this + 136);
    v16 = L"cpId";
    goto LABEL_17;
  }
  if ( *((_WORD *)a2 + 22) != 10
    || (*((_QWORD *)&v31 + 1) = 14LL,
        *(_QWORD *)&v31 = L"PartA_PrivTags",
        v32 = v31,
        v31 = v6,
        !utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32)) )
  {
    *((_QWORD *)&v31 + 1) = 9LL;
    *(_QWORD *)&v31 = L"PartA_Ext";
    if ( (unsigned __int8)StartsWith((char *)a2 + 16, &v31) )
    {
      v19 = *((_OWORD *)a2 + 1);
      *(_QWORD *)&v31 = L"PartA_Ext_App_Name";
      *((_QWORD *)&v31 + 1) = 18LL;
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 152;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 152, &v32) )
        {
          *(_QWORD *)&v31 = L"app";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v21,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"name";
LABEL_31:
        *((_QWORD *)&v31 + 1) = 4LL;
LABEL_32:
        v15 = *(_OWORD *)v20;
        goto LABEL_18;
      }
      *(_QWORD *)&v31 = L"PartA_Ext_App_SeqNum";
      *((_QWORD *)&v31 + 1) = 20LL;
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 152;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 152, &v32) )
        {
          *(_QWORD *)&v31 = L"app";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v22,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"seqNum";
        goto LABEL_37;
      }
      *((_QWORD *)&v31 + 1) = 20LL;
      *(_QWORD *)&v31 = L"PartA_Ext_App_UserId";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 152;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 152, &v32) )
        {
          *(_QWORD *)&v31 = L"app";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v23,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"userId";
        goto LABEL_37;
      }
      *((_QWORD *)&v31 + 1) = 19LL;
      *(_QWORD *)&v31 = L"PartA_Ext_App_ExpId";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 152;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 152, &v32) )
        {
          *(_QWORD *)&v31 = L"app";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v24,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"expId";
        *((_QWORD *)&v31 + 1) = 5LL;
        goto LABEL_32;
      }
      *((_QWORD *)&v31 + 1) = 20LL;
      *(_QWORD *)&v31 = L"PartA_Ext_App_Locale";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) && *((_BYTE *)this + 348) )
      {
        v20 = (char *)this + 152;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( !(unsigned __int8)JsonConstIterator::operator==((char *)this + 152, &v32) )
        {
LABEL_51:
          v16 = L"locale";
LABEL_37:
          *((_QWORD *)&v31 + 1) = 6LL;
          goto LABEL_32;
        }
        v26 = L"app";
        *((_QWORD *)&v31 + 1) = 3LL;
LABEL_50:
        *(_QWORD *)&v31 = v26;
        *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                      v25,
                                      (__int64)&v32,
                                      (int)this + 120,
                                      (__int64)&v31,
                                      255,
                                      0,
                                      0LL);
        goto LABEL_51;
      }
      *((_QWORD *)&v31 + 1) = 22LL;
      *(_QWORD *)&v31 = L"PartA_Ext_Net_Provider";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 168;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 168, &v32) )
        {
          *(_QWORD *)&v31 = L"net";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v27,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"provider";
        *((_QWORD *)&v31 + 1) = 8LL;
        goto LABEL_32;
      }
      *((_QWORD *)&v31 + 1) = 18LL;
      *(_QWORD *)&v31 = L"PartA_Ext_Net_Cost";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 168;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 168, &v32) )
        {
          *(_QWORD *)&v31 = L"net";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v28,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"cost";
        goto LABEL_31;
      }
      *((_QWORD *)&v31 + 1) = 18LL;
      *(_QWORD *)&v31 = L"PartA_Ext_Net_Type";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 168;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( (unsigned __int8)JsonConstIterator::operator==((char *)this + 168, &v32) )
        {
          *(_QWORD *)&v31 = L"net";
          *((_QWORD *)&v31 + 1) = 3LL;
          *(_OWORD *)v20 = *(_OWORD *)JsonBuilder::push_back(
                                        v29,
                                        (__int64)&v32,
                                        (int)this + 120,
                                        (__int64)&v31,
                                        255,
                                        0,
                                        0LL);
        }
        v16 = L"type";
        goto LABEL_31;
      }
      *((_QWORD *)&v31 + 1) = 19LL;
      *(_QWORD *)&v31 = L"PartA_Ext_Os_Locale";
      v32 = v31;
      v31 = v19;
      if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)&v31, (__int64)&v32) )
      {
        v20 = (char *)this + 184;
        *(_QWORD *)&v31 = *((_QWORD *)this + 5);
        DWORD2(v31) = 0;
        v32 = v31;
        if ( !(unsigned __int8)JsonConstIterator::operator==((char *)this + 184, &v32) )
          goto LABEL_51;
        v26 = L"os";
        *((_QWORD *)&v31 + 1) = 2LL;
        goto LABEL_50;
      }
    }
LABEL_67:
    UtcJsonEtwReader::AddSchemaScalar(this, a2);
    JsonEventReaderBase::VisitScalar(this, a2);
    goto LABEL_68;
  }
  v18 = JsonEventReaderBase::ConsumePayload(this, a2, 8u);
  if ( v18 && *((_BYTE *)this + 348) )
    *((_QWORD *)this + 52) |= *(_QWORD *)v18;
LABEL_68:
  v30 = *((_DWORD *)a2 + 10);
  *((_DWORD *)this + 9) -= (v30 >> 26) & 1;
  *((_DWORD *)this + 83) -= (v30 >> 27) & 1;
}
