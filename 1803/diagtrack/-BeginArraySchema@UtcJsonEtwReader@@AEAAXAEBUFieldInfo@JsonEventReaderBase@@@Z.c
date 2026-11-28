/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180167728
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015506C (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180166968 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180166AE8 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@AEAPEBGAEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180168DC8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@A.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@2@@Z @ 0x18016E19C (-push_back@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@st.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x18016E234 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // rdi
  unsigned __int8 v5; // bl
  int v6; // r12d
  char v7; // r12
  const wchar_t *v8; // r14
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r13
  __int64 *****v12; // rcx
  const wchar_t *v13; // r10
  __int64 v14; // rdx
  __int64 ***v15; // rax
  __int64 v16; // r8
  __int64 ****v17; // rcx
  __int64 **v18; // rcx
  __int64 v19; // r9
  int v20; // ecx
  __int64 v21; // rax
  Microsoft::Diagnostics::EventSignatureBuilder *v22; // rcx
  __int128 v23; // xmm6
  Microsoft::Diagnostics::EventSignatureBuilder *v24; // rcx
  __int64 ******v25; // r14
  unsigned __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 ***v29; // rax
  __int128 v30; // xmm0
  __int64 v31; // r10
  __int64 **v32; // rcx
  __int64 v33; // rax
  __int64 ***v34; // rax
  __int64 *****v35; // rcx
  __int64 **v36; // rcx
  __int64 v37; // rax
  __int128 *v38; // rax
  __int64 ***v39; // rax
  __int64 ****v40; // rcx
  __int64 **v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 *****v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 ***v49; // rax
  __int64 ****v50; // rcx
  __int64 **v51; // rax
  __int64 *v52; // rax
  int v53; // [rsp+38h] [rbp-69h]
  __int64 v54; // [rsp+40h] [rbp-61h]
  _QWORD v55[2]; // [rsp+48h] [rbp-59h] BYREF
  const wchar_t *v56; // [rsp+58h] [rbp-49h] BYREF
  __int64 v57; // [rsp+60h] [rbp-41h]
  __int128 v58; // [rsp+68h] [rbp-39h] BYREF
  __int128 v59; // [rsp+78h] [rbp-29h] BYREF
  __int128 v60; // [rsp+88h] [rbp-19h] BYREF
  __int128 v61; // [rsp+98h] [rbp-9h]
  char v62; // [rsp+A8h] [rbp+7h]
  bool v63; // [rsp+A9h] [rbp+8h]
  unsigned __int64 v64; // [rsp+108h] [rbp+67h] BYREF
  int v65; // [rsp+118h] [rbp+77h]
  const wchar_t *v66; // [rsp+120h] [rbp+7Fh] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 80) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a2 + 10) >> 28;
    LOBYTE(v64) = 0;
    v7 = v6 & 1;
    if ( v7 )
    {
      v8 = L"struct";
      v65 = 2;
    }
    else
    {
      v9 = *((unsigned __int16 *)a2 + 22);
      v53 = *((unsigned __int16 *)a2 + 23);
      v55[0] = 0LL;
      v55[1] = 0LL;
      v56 = 0LL;
      v57 = 0LL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v56,
        (unsigned int)v55,
        (unsigned int)&v66,
        (__int64)&v64,
        v9,
        v53);
      v5 = v64;
      v8 = v66;
      v65 = 1;
    }
    v10 = *((_QWORD *)this + 45);
    if ( v10 || *((_QWORD *)this + 46) )
    {
      v11 = -1LL;
      *((_QWORD *)&v59 + 1) = 5LL;
      *(_QWORD *)&v58 = 0LL;
      *(_QWORD *)&v59 = L"array";
      DWORD2(v58) = 0;
      if ( v10 )
      {
        v12 = (__int64 *****)*((_QWORD *)this + 29);
        v13 = (const wchar_t *)(v10 + 8);
        v14 = *((_QWORD *)this + 33);
        v15 = 0LL;
        v16 = *((_QWORD *)this + 32);
        v66 = v13;
        v56 = 0LL;
        v57 = 0LL;
        if ( v12 )
        {
          v17 = *v12;
          if ( v17 )
            v15 = *v17;
        }
        if ( v15 && (v18 = *v15) != 0LL && *v18 )
          v19 = **v18;
        else
          v19 = 0LL;
        JsonBuilder::AddValue(
          (_DWORD)v13,
          (unsigned int)v55,
          0,
          *(_QWORD *)(*(_QWORD *)(v19 + 8) + 8 * ((v14 + v16 - 1) & (*(_QWORD *)(v19 + 16) - 1LL))),
          (__int64)&v56,
          255,
          0,
          0LL);
        v20 = *((_DWORD *)a2 + 6);
        v56 = L"Name";
        v54 = *((_QWORD *)a2 + 2);
        v57 = 4LL;
        JsonBuilder::AddValue((_DWORD)v66, (unsigned int)&v60, 0, (unsigned int)v55, (__int64)&v56, 245, 2 * v20, v54);
        v56 = L"Type";
        v57 = 4LL;
        JsonBuilder::AddValue(
          (_DWORD)v66,
          (unsigned int)&v60,
          0,
          (unsigned int)v55,
          (__int64)&v56,
          245,
          10,
          (__int64)L"array");
        v57 = 7LL;
        v56 = L"SubType";
        v21 = -1LL;
        do
          ++v21;
        while ( v8[v21] );
        JsonBuilder::AddValue(
          (_DWORD)v66,
          (unsigned int)&v60,
          0,
          (unsigned int)v55,
          (__int64)&v56,
          245,
          2 * v21,
          (__int64)v8);
        LODWORD(v64) = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
        v57 = 4LL;
        v56 = L"Tags";
        JsonBuilder::AddValue(
          (_DWORD)v66,
          (unsigned int)&v60,
          0,
          (unsigned int)v55,
          (__int64)&v56,
          246,
          4,
          (__int64)&v64);
        if ( v7 )
        {
          v56 = L"Fields";
          v57 = 6LL;
          JsonBuilder::AddValue((_DWORD)v66, (unsigned int)&v58, 0, (unsigned int)v55, (__int64)&v56, 254, 0, 0LL);
        }
      }
      v22 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
      v23 = v58;
      if ( v22 )
      {
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v22, (__int64)a2 + 16);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 46),
          (__int64)&v59);
        *(_QWORD *)&v59 = v8;
        do
          ++v11;
        while ( v8[v11] );
        v24 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
        *((_QWORD *)&v59 + 1) = v11;
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v24, (__int64)&v59);
        Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 46),
          *((_DWORD *)a2 + 10) & 0xFFFFFFF);
      }
      LODWORD(v61) = v65;
      v60 = v23;
      std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(
        (char *)this + 232,
        &v60);
    }
    if ( *((_QWORD *)this + 38) )
    {
      v25 = (__int64 ******)((char *)this + 272);
      v26 = *((_QWORD *)this + 34);
      v27 = *((_QWORD *)this + 38);
      v28 = *((_QWORD *)this + 37);
      *(_QWORD *)&v59 = *((_QWORD *)this + 5);
      v29 = 0LL;
      DWORD2(v59) = 0;
      v30 = v59;
      v58 = v59;
      if ( v26 && *(_QWORD *)v26 )
        v29 = **(__int64 *****)v26;
      v31 = v28 + v27 - 1;
      if ( v29 && (v32 = *v29) != 0LL && *v32 )
        v33 = **v32;
      else
        v33 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 8 * (v31 & (*(_QWORD *)(v33 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v64) = 255;
        v34 = 0LL;
        v35 = (__int64 *****)(v26 & -(__int64)(v25 != 0LL));
        if ( v35 && *v35 )
          v34 = **v35;
        if ( v34 && (v36 = *v34) != 0LL && *v36 )
          v37 = **v36;
        else
          v37 = 0LL;
        v38 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                (__int64)this,
                &v60,
                *(_QWORD *)(*(_QWORD *)(v37 + 8) + 8 * (v31 & (*(_QWORD *)(v37 + 16) - 1LL))),
                (__int64)a2 + 16,
                &v64);
        v27 = *((_QWORD *)this + 38);
        v28 = *((_QWORD *)this + 37);
        v30 = *v38;
        v58 = *v38;
      }
      v39 = 0LL;
      if ( *v25 )
      {
        v40 = **v25;
        if ( v40 )
          v39 = *v40;
      }
      if ( v39 && (v41 = *v39) != 0LL && *v41 )
        v42 = **v41;
      else
        v42 = 0LL;
      v43 = (v27 + v28 - 1) & (*(_QWORD *)(v42 + 16) - 1LL);
      *(_QWORD *)&v59 = *((_QWORD *)this + 5);
      v44 = *(_QWORD *)(v42 + 8);
      v60 = v30;
      DWORD2(v59) = 0;
      v45 = *(_QWORD *)(v44 + 8 * v43);
      v62 = 1;
      v61 = v59;
      v63 = *(_BYTE *)(v45 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 272, &v60);
      if ( !v7 )
      {
        if ( DWORD2(v58) )
        {
          v64 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v64 )
          {
            v46 = *v25;
            v47 = *((_QWORD *)this + 38);
            v48 = *((_QWORD *)this + 37);
            *(_QWORD *)&v59 = &pwsz;
            v49 = 0LL;
            *((_QWORD *)&v59 + 1) = 0LL;
            if ( v46 )
            {
              v50 = *v46;
              if ( v50 )
                v49 = *v50;
            }
            if ( v49 )
            {
              v51 = *v49;
              if ( v51 )
              {
                v52 = *v51;
                if ( v52 )
                  v2 = *v52;
              }
            }
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v60,
              *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * ((v47 + v48 - 1) & (*(_QWORD *)(v2 + 16) - 1LL))),
              (__int64)&v59,
              (__int64)&v64);
          }
        }
      }
    }
  }
}
