/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BACC8
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEB50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800481A8 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801A6F00 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@_WU-$c.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801B9AD8 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1801B9C88 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801BC5C0 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@2@@Z @ 0x1801C1C30 (-push_back@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@st.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C1CCC (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // rdi
  unsigned __int8 v5; // bl
  int v6; // r12d
  char v7; // r12
  int v8; // r14d
  int v9; // ecx
  __int64 v10; // rax
  __int64 *****v11; // rcx
  int v12; // r13d
  __int64 v13; // rdx
  __int64 ***v14; // rax
  __int64 v15; // r8
  __int64 ****v16; // rcx
  __int64 **v17; // rcx
  __int64 v18; // r9
  int v19; // ecx
  Microsoft::Diagnostics::EventSignatureBuilder *v20; // rcx
  __int128 v21; // xmm6
  Microsoft::Diagnostics::EventSignatureBuilder *v22; // rcx
  __int64 ******v23; // r14
  unsigned __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 ***v27; // rax
  __int128 v28; // xmm0
  __int64 v29; // r10
  __int64 **v30; // rcx
  __int64 v31; // rax
  __int64 ***v32; // rax
  __int64 *****v33; // rcx
  __int64 **v34; // rcx
  __int64 v35; // rax
  __int128 *v36; // rax
  __int64 ***v37; // rax
  __int64 ****v38; // rcx
  __int64 **v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 *****v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 ***v47; // rax
  __int64 ****v48; // rcx
  __int64 **v49; // rax
  __int64 *v50; // rax
  int v51; // [rsp+38h] [rbp-69h]
  __int64 v52; // [rsp+40h] [rbp-61h]
  const wchar_t *v53; // [rsp+48h] [rbp-59h] BYREF
  __int64 v54; // [rsp+50h] [rbp-51h]
  __int128 v55; // [rsp+58h] [rbp-49h] BYREF
  __int128 v56; // [rsp+68h] [rbp-39h] BYREF
  __int128 v57; // [rsp+78h] [rbp-29h] BYREF
  __int128 v58; // [rsp+88h] [rbp-19h] BYREF
  __int128 v59; // [rsp+98h] [rbp-9h] BYREF
  __int128 v60; // [rsp+A8h] [rbp+7h]
  char v61; // [rsp+B8h] [rbp+17h]
  bool v62; // [rsp+B9h] [rbp+18h]
  char v63; // [rsp+BAh] [rbp+19h]
  unsigned __int64 v64; // [rsp+108h] [rbp+67h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a2 + 10) >> 28;
    LOBYTE(v64) = 0;
    v57 = 0uLL;
    v7 = v6 & 1;
    if ( v7 )
    {
      *((_QWORD *)&v56 + 1) = 6LL;
      *(_QWORD *)&v56 = L"struct";
      v8 = 2;
      v57 = v56;
    }
    else
    {
      v9 = *((unsigned __int16 *)a2 + 22);
      v51 = *((unsigned __int16 *)a2 + 23);
      v56 = 0uLL;
      v53 = 0LL;
      v54 = 0LL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v53,
        (unsigned int)&v56,
        (unsigned int)&v57,
        (__int64)&v64,
        v9,
        v51);
      v5 = v64;
      v8 = 1;
    }
    v10 = *((_QWORD *)this + 47);
    if ( v10 || *((_QWORD *)this + 48) )
    {
      *((_QWORD *)&v55 + 1) = 5LL;
      *(_QWORD *)&v55 = L"array";
      *(_QWORD *)&v58 = 0LL;
      DWORD2(v58) = 0;
      if ( v10 )
      {
        v11 = (__int64 *****)*((_QWORD *)this + 31);
        v12 = v10 + 8;
        v13 = *((_QWORD *)this + 35);
        v14 = 0LL;
        v15 = *((_QWORD *)this + 34);
        v53 = 0LL;
        v54 = 0LL;
        if ( v11 )
        {
          v16 = *v11;
          if ( v16 )
            v14 = *v16;
        }
        if ( v14 && (v17 = *v14) != 0LL && *v17 )
          v18 = **v17;
        else
          v18 = 0LL;
        JsonBuilder::AddValue(
          v12,
          (unsigned int)&v56,
          0,
          *(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * ((v13 + v15 - 1) & (*(_QWORD *)(v18 + 16) - 1LL))),
          (__int64)&v53,
          255,
          0,
          0LL);
        v19 = *((_DWORD *)a2 + 6);
        v53 = L"Name";
        v52 = *((_QWORD *)a2 + 2);
        v54 = 4LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v59, 0, (unsigned int)&v56, (__int64)&v53, 245, 2 * v19, v52);
        v54 = 4LL;
        v53 = L"Type";
        JsonBuilder::AddValue(v12, (unsigned int)&v59, 0, (unsigned int)&v56, (__int64)&v53, 245, 10, (__int64)L"array");
        v53 = L"SubType";
        v54 = 7LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v59, 0, (unsigned int)&v56, (__int64)&v53, 245, 2 * DWORD2(v57), v57);
        LODWORD(v64) = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
        v54 = 4LL;
        v53 = L"Tags";
        JsonBuilder::AddValue(v12, (unsigned int)&v59, 0, (unsigned int)&v56, (__int64)&v53, 246, 4, (__int64)&v64);
        if ( v7 )
        {
          v53 = L"Fields";
          v54 = 6LL;
          JsonBuilder::AddValue(v12, (unsigned int)&v58, 0, (unsigned int)&v56, (__int64)&v53, 254, 0, 0LL);
        }
      }
      v20 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
      v21 = v58;
      if ( v20 )
      {
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v20, (__int64)a2 + 16);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
          (__int64)&v55);
        v22 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
        v55 = v57;
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v22, (__int64)&v55);
        Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
          *((_DWORD *)a2 + 10) & 0xFFFFFFF);
      }
      LODWORD(v60) = v8;
      v59 = v21;
      std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(
        (char *)this + 248,
        &v59);
    }
    if ( *((_QWORD *)this + 40) )
    {
      v23 = (__int64 ******)((char *)this + 288);
      v24 = *((_QWORD *)this + 36);
      v25 = *((_QWORD *)this + 40);
      v26 = *((_QWORD *)this + 39);
      *(_QWORD *)&v55 = *((_QWORD *)this + 5);
      v27 = 0LL;
      DWORD2(v55) = 0;
      v28 = v55;
      v58 = v55;
      if ( v24 && *(_QWORD *)v24 )
        v27 = **(__int64 *****)v24;
      v29 = v26 + v25 - 1;
      if ( v27 && (v30 = *v27) != 0LL && *v30 )
        v31 = **v30;
      else
        v31 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8 * (v29 & (*(_QWORD *)(v31 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v64) = 255;
        v32 = 0LL;
        v33 = (__int64 *****)(v24 & -(__int64)(v23 != 0LL));
        if ( v33 && *v33 )
          v32 = **v33;
        if ( v32 && (v34 = *v32) != 0LL && *v34 )
          v35 = **v34;
        else
          v35 = 0LL;
        v36 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                (__int64)this,
                &v59,
                *(_QWORD *)(*(_QWORD *)(v35 + 8) + 8 * (v29 & (*(_QWORD *)(v35 + 16) - 1LL))),
                (__int64)a2 + 16,
                &v64);
        v25 = *((_QWORD *)this + 40);
        v26 = *((_QWORD *)this + 39);
        v28 = *v36;
        v58 = *v36;
      }
      v37 = 0LL;
      if ( *v23 )
      {
        v38 = **v23;
        if ( v38 )
          v37 = *v38;
      }
      if ( v37 && (v39 = *v37) != 0LL && *v39 )
        v40 = **v39;
      else
        v40 = 0LL;
      v41 = (v25 + v26 - 1) & (*(_QWORD *)(v40 + 16) - 1LL);
      *(_QWORD *)&v55 = *((_QWORD *)this + 5);
      v42 = *(_QWORD *)(v40 + 8);
      v59 = v28;
      DWORD2(v55) = 0;
      v43 = *(_QWORD *)(v42 + 8 * v41);
      v61 = 1;
      v60 = v55;
      v63 = 0;
      v62 = *(_BYTE *)(v43 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 288, &v59);
      if ( !v7 )
      {
        if ( DWORD2(v58) )
        {
          v64 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v64 )
          {
            v44 = *v23;
            v45 = *((_QWORD *)this + 40);
            v46 = *((_QWORD *)this + 39);
            *(_QWORD *)&v55 = &pwsz;
            v47 = 0LL;
            *((_QWORD *)&v55 + 1) = 0LL;
            if ( v44 )
            {
              v48 = *v44;
              if ( v48 )
                v47 = *v48;
            }
            if ( v47 )
            {
              v49 = *v47;
              if ( v49 )
              {
                v50 = *v49;
                if ( v50 )
                  v2 = *v50;
              }
            }
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v59,
              *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * ((v45 + v46 - 1) & (*(_QWORD *)(v2 + 16) - 1LL))),
              (__int64)&v55,
              (__int64)&v64);
          }
        }
      }
    }
  }
}
