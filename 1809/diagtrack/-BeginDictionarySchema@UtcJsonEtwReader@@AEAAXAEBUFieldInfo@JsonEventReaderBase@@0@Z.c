/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801BB29C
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

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // r14d
  char v7; // r14
  int v8; // esi
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 *****v12; // rcx
  int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 ***v16; // rax
  __int64 ****v17; // rcx
  __int64 **v18; // rcx
  __int64 v19; // r9
  int v20; // ecx
  Microsoft::Diagnostics::EventSignatureBuilder *v21; // rcx
  __m128i v22; // xmm6
  Microsoft::Diagnostics::EventSignatureBuilder *v23; // rcx
  unsigned __int64 *v24; // rsi
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 ***v28; // rax
  __m128i v29; // xmm6
  __int64 v30; // r10
  __int64 **v31; // rcx
  __int64 v32; // rax
  __int64 ***v33; // rax
  __int64 *****v34; // rcx
  __int64 **v35; // rcx
  __int64 v36; // rax
  __m128i *v37; // rax
  __int64 ***v38; // rax
  __int64 ****v39; // rcx
  __int64 **v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 *****v45; // rcx
  __int64 ***v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 ****v49; // rcx
  __int64 v50; // r9
  __int64 **v51; // rcx
  __int64 v52; // r8
  unsigned __int64 v53; // rdx
  __int64 ***v54; // rax
  __int64 v55; // r9
  __int64 **v56; // rcx
  __int64 v57; // rax
  __int64 ***v58; // rax
  __int64 *****v59; // rcx
  __int64 **v60; // rcx
  __int64 v61; // r8
  __int64 ***v62; // rax
  __int64 ****v63; // rcx
  __int64 **v64; // rcx
  __int64 v65; // rax
  int v66; // [rsp+38h] [rbp-69h]
  __int64 v67; // [rsp+40h] [rbp-61h]
  const wchar_t *v68; // [rsp+48h] [rbp-59h] BYREF
  __int64 v69; // [rsp+50h] [rbp-51h]
  __m128i v70; // [rsp+58h] [rbp-49h] BYREF
  __int128 v71; // [rsp+68h] [rbp-39h] BYREF
  __int128 v72; // [rsp+78h] [rbp-29h] BYREF
  __m128i v73; // [rsp+88h] [rbp-19h] BYREF
  __m128i v74; // [rsp+98h] [rbp-9h]
  char v75; // [rsp+A8h] [rbp+7h]
  bool v76; // [rsp+A9h] [rbp+8h]
  char v77; // [rsp+AAh] [rbp+9h]
  __m128i v78; // [rsp+B8h] [rbp+17h] BYREF
  unsigned __int64 v79; // [rsp+108h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    v72 = 0uLL;
    LOBYTE(v79) = 0;
    v7 = v6 & 1;
    if ( v7 )
    {
      *((_QWORD *)&v71 + 1) = 6LL;
      *(_QWORD *)&v71 = L"struct";
      v8 = 2;
      v72 = v71;
    }
    else
    {
      v9 = *((unsigned __int16 *)a3 + 22);
      v66 = *((unsigned __int16 *)a3 + 23);
      v71 = 0uLL;
      v68 = 0LL;
      v69 = 0LL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v68,
        (unsigned int)&v71,
        (unsigned int)&v72,
        (__int64)&v79,
        v9,
        v66);
      v5 = v79;
      v8 = 1;
    }
    v10 = *((_QWORD *)this + 47);
    if ( v10 || *((_QWORD *)this + 48) )
    {
      v11 = *((_QWORD *)&v72 + 1);
      v70.m128i_i64[0] = (__int64)L"dictionary";
      v70.m128i_i64[1] = 10LL;
      v78.m128i_i64[0] = 0LL;
      v78.m128i_i32[2] = 0;
      if ( v10 )
      {
        v12 = (__int64 *****)*((_QWORD *)this + 31);
        v13 = v10 + 8;
        v14 = *((_QWORD *)this + 35);
        v15 = *((_QWORD *)this + 34);
        v16 = 0LL;
        v68 = 0LL;
        v69 = 0LL;
        if ( v12 )
        {
          v17 = *v12;
          if ( v17 )
            v16 = *v17;
        }
        if ( v16 && (v18 = *v16) != 0LL && *v18 )
          v19 = **v18;
        else
          v19 = 0LL;
        JsonBuilder::AddValue(
          v13,
          (unsigned int)&v71,
          0,
          *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8 * ((v14 + v15 - 1) & (*(_QWORD *)(v19 + 16) - 1LL))),
          (__int64)&v68,
          255,
          0,
          0LL);
        v20 = *((_DWORD *)a2 + 6);
        v68 = L"Name";
        v67 = *((_QWORD *)a2 + 2);
        v69 = 4LL;
        JsonBuilder::AddValue(v13, (unsigned int)&v73, 0, (unsigned int)&v71, (__int64)&v68, 245, 2 * v20, v67);
        v69 = 4LL;
        v68 = L"Type";
        JsonBuilder::AddValue(
          v13,
          (unsigned int)&v73,
          0,
          (unsigned int)&v71,
          (__int64)&v68,
          245,
          20,
          (__int64)L"dictionary");
        v68 = L"SubType";
        v69 = 7LL;
        JsonBuilder::AddValue(v13, (unsigned int)&v73, 0, (unsigned int)&v71, (__int64)&v68, 245, 2 * v11, v72);
        LODWORD(v79) = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
        v69 = 4LL;
        v68 = L"Tags";
        JsonBuilder::AddValue(v13, (unsigned int)&v73, 0, (unsigned int)&v71, (__int64)&v68, 246, 4, (__int64)&v79);
        if ( v7 )
        {
          v68 = L"Fields";
          v69 = 6LL;
          JsonBuilder::AddValue(v13, (unsigned int)&v78, 0, (unsigned int)&v71, (__int64)&v68, 254, 0, 0LL);
        }
      }
      v21 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
      v22 = v78;
      if ( v21 )
      {
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v21, (__int64)a2 + 16);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
          (__int64)&v70);
        v23 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
        v70.m128i_i64[0] = v72;
        v70.m128i_i64[1] = v11;
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v23, (__int64)&v70);
        Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
          *((_DWORD *)a2 + 10) & 0xFFFFFFF);
      }
      v74.m128i_i32[0] = v8;
      v73 = v22;
      std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(
        (char *)this + 248,
        &v73);
    }
    if ( *((_QWORD *)this + 40) )
    {
      v24 = (unsigned __int64 *)((char *)this + 288);
      v25 = *((_QWORD *)this + 36);
      v26 = *((_QWORD *)this + 40);
      v27 = *((_QWORD *)this + 39);
      v70.m128i_i64[0] = *((_QWORD *)this + 5);
      v28 = 0LL;
      v70.m128i_i32[2] = 0;
      v29 = v70;
      if ( v25 && *(_QWORD *)v25 )
        v28 = **(__int64 *****)v25;
      v30 = v27 + v26 - 1;
      if ( v28 && (v31 = *v28) != 0LL && *v31 )
        v32 = **v31;
      else
        v32 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8 * (v30 & (*(_QWORD *)(v32 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v79) = 255;
        v33 = 0LL;
        v34 = (__int64 *****)(v25 & -(__int64)(v24 != 0LL));
        if ( v34 && *v34 )
          v33 = **v34;
        if ( v33 && (v35 = *v33) != 0LL && *v35 )
          v36 = **v35;
        else
          v36 = 0LL;
        v37 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v73,
                           *(_QWORD *)(*(_QWORD *)(v36 + 8) + 8 * (v30 & (*(_QWORD *)(v36 + 16) - 1LL))),
                           (__int64)a2 + 16,
                           &v79);
        v26 = *((_QWORD *)this + 40);
        v27 = *((_QWORD *)this + 39);
        v29 = *v37;
      }
      v38 = 0LL;
      if ( *v24 )
      {
        v39 = *(__int64 *****)*v24;
        if ( v39 )
          v38 = *v39;
      }
      if ( v38 && (v40 = *v38) != 0LL && *v40 )
        v41 = **v40;
      else
        v41 = 0LL;
      v42 = (v27 + v26 - 1) & (*(_QWORD *)(v41 + 16) - 1LL);
      v70.m128i_i64[0] = *((_QWORD *)this + 5);
      v43 = *(_QWORD *)(v41 + 8);
      v70.m128i_i32[2] = 0;
      v75 = 2;
      v44 = *(_QWORD *)(v43 + 8 * v42);
      v73 = v29;
      v77 = 0;
      v74 = v70;
      v76 = *(_BYTE *)(v44 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 288, &v73);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v29, 8)) )
      {
        if ( !v7 )
        {
          v79 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v79 )
          {
            v45 = (__int64 *****)*v24;
            v46 = 0LL;
            v47 = *((_QWORD *)this + 40);
            v48 = *((_QWORD *)this + 39);
            v70.m128i_i64[0] = (__int64)&pwsz;
            v70.m128i_i64[1] = 0LL;
            if ( v45 )
            {
              v49 = *v45;
              if ( v49 )
                v46 = *v49;
            }
            v50 = v47 + v48 - 1;
            if ( v46 && (v51 = *v46) != 0LL && *v51 )
              v52 = **v51;
            else
              v52 = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v73,
              *(_QWORD *)(*(_QWORD *)(v52 + 8) + 8 * (v50 & (*(_QWORD *)(v52 + 16) - 1LL))),
              (__int64)&v70,
              (__int64)&v79);
          }
        }
        v53 = *v24;
        v54 = 0LL;
        if ( *v24 && *(_QWORD *)v53 )
          v54 = **(__int64 *****)v53;
        v55 = *((_QWORD *)this + 40) + *((_QWORD *)this + 39) - 1LL;
        if ( v54 && (v56 = *v54) != 0LL && *v56 )
          v57 = **v56;
        else
          v57 = 0LL;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v57 + 8) + 8 * (v55 & (*(_QWORD *)(v57 + 16) - 1LL))) + 34LL) )
        {
          LODWORD(v79) = 255;
          v70.m128i_i64[0] = (__int64)&pwsz;
          v70.m128i_i64[1] = 0LL;
          v58 = 0LL;
          v59 = (__int64 *****)(v53 & -(__int64)(v24 != 0LL));
          if ( v59 && *v59 )
            v58 = **v59;
          if ( v58 && (v60 = *v58) != 0LL && *v60 )
            v61 = **v60;
          else
            v61 = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            (__int64)this,
            &v73,
            *(_QWORD *)(*(_QWORD *)(v61 + 8) + 8 * (v55 & (*(_QWORD *)(v61 + 16) - 1LL))),
            (__int64)&v70,
            &v79);
          v62 = 0LL;
          if ( *v24 )
          {
            v63 = *(__int64 *****)*v24;
            if ( v63 )
              v62 = *v63;
          }
          if ( v62 && (v64 = *v62) != 0LL && *v64 )
            v65 = **v64;
          else
            v65 = 0LL;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v65 + 8)
                               + 8
                               * ((*((_QWORD *)this + 39) + *((_QWORD *)this + 40) - 1LL) & (*(_QWORD *)(v65 + 16) - 1LL)))
                   + 34LL) = 0;
        }
      }
    }
  }
}
