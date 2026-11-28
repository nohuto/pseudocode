/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x180167CE0
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015506C (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180166968 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180166AE8 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180166FDC (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@AEAPEBGAEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180168DC8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@A.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@2@@Z @ 0x18016E19C (-push_back@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@st.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x18016E234 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?top@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAAEAUSchemaContext@UtcJsonEtwReader@@XZ @ 0x18016E2D4 (-top@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$alloc.c)
 *     ??9JsonConstIterator@@QEBA_NAEBV0@@Z @ 0x1801943C8 (--9JsonConstIterator@@QEBA_NAEBV0@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // r14d
  char v7; // r14
  const wchar_t *v8; // rsi
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // r15
  int v12; // r12d
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  __int64 v16; // rax
  Microsoft::Diagnostics::EventSignatureBuilder *v17; // rcx
  __int128 v18; // xmm6
  Microsoft::Diagnostics::EventSignatureBuilder *v19; // rcx
  __int128 v20; // xmm6
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // rax
  __int128 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // [rsp+38h] [rbp-69h]
  __int64 v29; // [rsp+40h] [rbp-61h]
  __int128 v30; // [rsp+48h] [rbp-59h] BYREF
  __int128 v31; // [rsp+58h] [rbp-49h] BYREF
  __int128 v32; // [rsp+68h] [rbp-39h] BYREF
  __int128 v33; // [rsp+78h] [rbp-29h]
  char v34; // [rsp+88h] [rbp-19h]
  bool v35; // [rsp+89h] [rbp-18h]
  _QWORD v36[2]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-1h]
  _OWORD v38[2]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v39; // [rsp+108h] [rbp+67h] BYREF
  int v40; // [rsp+120h] [rbp+7Fh]

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 80) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v39) = 0;
    v7 = v6 & 1;
    if ( v7 )
    {
      v8 = L"struct";
      v40 = 2;
    }
    else
    {
      v9 = *((unsigned __int16 *)a3 + 22);
      v28 = *((unsigned __int16 *)a3 + 23);
      v38[0] = 0uLL;
      v31 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v31,
        (unsigned int)v38,
        (unsigned int)v36,
        (__int64)&v39,
        v9,
        v28);
      v5 = v39;
      v8 = (const wchar_t *)v36[0];
      v40 = 1;
    }
    v10 = *((_QWORD *)this + 45);
    if ( v10 || *((_QWORD *)this + 46) )
    {
      v11 = -1LL;
      *((_QWORD *)&v30 + 1) = 10LL;
      *(_QWORD *)&v38[0] = 0LL;
      *(_QWORD *)&v30 = L"dictionary";
      DWORD2(v38[0]) = 0;
      if ( v10 )
      {
        v12 = v10 + 8;
        *(_QWORD *)&v33 = *((_QWORD *)this + 33) + *((_QWORD *)this + 32);
        v32 = *((unsigned __int64 *)this + 29);
        v31 = 0uLL;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          v36,
          (__int64)&v32);
        --v37;
        std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
          &v32,
          (__int64)v36);
        v14 = (unsigned int)v13;
        if ( (_QWORD)v32 )
          v14 = *(_QWORD *)v32;
        JsonBuilder::AddValue(
          v12,
          (unsigned int)v36,
          v13,
          *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8 * (v33 & (*(_QWORD *)(v14 + 16) - 1LL))),
          (__int64)&v31,
          255,
          v13,
          v13);
        v15 = *((_DWORD *)a2 + 6);
        *(_QWORD *)&v31 = L"Name";
        v29 = *((_QWORD *)a2 + 2);
        *((_QWORD *)&v31 + 1) = 4LL;
        JsonBuilder::AddValue(v12, (unsigned int)&v32, 0, (unsigned int)v36, (__int64)&v31, 245, 2 * v15, v29);
        *((_QWORD *)&v31 + 1) = 4LL;
        *(_QWORD *)&v31 = L"Type";
        JsonBuilder::AddValue(
          v12,
          (unsigned int)&v32,
          0,
          (unsigned int)v36,
          (__int64)&v31,
          245,
          20,
          (__int64)L"dictionary");
        *((_QWORD *)&v31 + 1) = 7LL;
        *(_QWORD *)&v31 = L"SubType";
        v16 = -1LL;
        do
          ++v16;
        while ( v8[v16] );
        JsonBuilder::AddValue(v12, (unsigned int)&v32, 0, (unsigned int)v36, (__int64)&v31, 245, 2 * v16, (__int64)v8);
        LODWORD(v39) = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
        *((_QWORD *)&v31 + 1) = 4LL;
        *(_QWORD *)&v31 = L"Tags";
        JsonBuilder::AddValue(v12, (unsigned int)&v32, 0, (unsigned int)v36, (__int64)&v31, 246, 4, (__int64)&v39);
        if ( v7 )
        {
          *(_QWORD *)&v31 = L"Fields";
          *((_QWORD *)&v31 + 1) = 6LL;
          JsonBuilder::AddValue(v12, (unsigned int)v38, 0, (unsigned int)v36, (__int64)&v31, 254, 0, 0LL);
        }
      }
      v17 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
      v18 = v38[0];
      if ( v17 )
      {
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v17, (__int64)a2 + 16);
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 46),
          (__int64)&v30);
        *(_QWORD *)&v30 = v8;
        do
          ++v11;
        while ( v8[v11] );
        v19 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
        *((_QWORD *)&v30 + 1) = v11;
        Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v19, (__int64)&v30);
        Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
          *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 46),
          *((_DWORD *)a2 + 10) & 0xFFFFFFF);
      }
      LODWORD(v33) = v40;
      v32 = v18;
      std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(
        (char *)this + 232,
        &v32);
    }
    if ( *((_QWORD *)this + 38) )
    {
      *(_QWORD *)&v30 = *((_QWORD *)this + 5);
      DWORD2(v30) = 0;
      v20 = v30;
      DWORD2(v30) = 0;
      v31 = v20;
      v21 = std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272);
      if ( (unsigned __int8)JsonConstIterator::operator!=(v21, &v30) )
      {
        LODWORD(v39) = 255;
        v23 = std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272);
        v24 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>((__int64)this, &v32, v23, (__int64)a2 + 16, &v39);
        v22 = *((_QWORD *)this + 5);
        v20 = *v24;
        v31 = *v24;
      }
      *(_QWORD *)&v30 = v22;
      DWORD2(v30) = 0;
      v34 = 2;
      v32 = v20;
      v33 = v30;
      v35 = *(_BYTE *)(std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272) + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 272, &v32);
      if ( !v7
        && (*(_QWORD *)&v30 = *((_QWORD *)this + 5),
            DWORD2(v30) = 0,
            (unsigned __int8)JsonConstIterator::operator!=(&v31, &v30))
        && (v39 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0)) != 0 )
      {
        *((_QWORD *)&v30 + 1) = 0LL;
        *(_QWORD *)&v30 = &pwsz;
        v25 = std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272);
        UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>((__int64)this, &v32, v25, (__int64)&v30, (__int64)&v39);
      }
      else
      {
        *(_QWORD *)&v30 = *((_QWORD *)this + 5);
        DWORD2(v30) = 0;
        v26 = std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272);
        if ( (unsigned __int8)JsonConstIterator::operator!=(v26, &v30) )
        {
          LODWORD(v39) = 255;
          *(_QWORD *)&v30 = &pwsz;
          *((_QWORD *)&v30 + 1) = 0LL;
          v27 = std::stack<UtcJsonEtwReader::SchemaContext>::top((char *)this + 272);
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>((__int64)this, &v32, v27, (__int64)&v30, &v39);
        }
      }
    }
  }
}
