/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BB9AC
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801A6F00 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@_WU-$c.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801B9AD8 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push_back@?$deque@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAU?$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@2@@Z @ 0x1801C1C30 (-push_back@-$deque@U-$pair@VJsonConstIterator@@VArrayType@EnumDetails@Diagnostics@Microsoft@@@st.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C1CCC (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // r8
  char *v5; // rdi
  __int64 ***v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r11
  __int64 **v9; // rcx
  __int64 v10; // rax
  int v11; // r15d
  __int64 ***v12; // rax
  __int64 *****v13; // rcx
  __int64 **v14; // rcx
  __int64 v15; // r9
  char *v16; // r14
  int v17; // eax
  __int128 v18; // xmm6
  Microsoft::Diagnostics::EventSignatureBuilder *v19; // rcx
  __int64 ******v20; // rdi
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 ***v24; // rax
  __int128 v25; // xmm0
  __int64 v26; // r10
  __int64 **v27; // rcx
  __int64 v28; // rax
  __int64 ***v29; // rax
  __int64 *****v30; // rcx
  __int64 **v31; // rcx
  __int64 v32; // rax
  __int128 *v33; // rax
  __int64 ***v34; // rax
  __int64 ****v35; // rcx
  __int64 *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rdx
  int v41; // [rsp+38h] [rbp-49h]
  __int64 v42; // [rsp+40h] [rbp-41h]
  _BYTE v43[16]; // [rsp+48h] [rbp-39h] BYREF
  __int128 v44; // [rsp+58h] [rbp-29h] BYREF
  __int128 v45; // [rsp+68h] [rbp-19h] BYREF
  __int128 v46; // [rsp+78h] [rbp-9h] BYREF
  __int128 v47; // [rsp+88h] [rbp+7h]
  char v48; // [rsp+98h] [rbp+17h]
  bool v49; // [rsp+99h] [rbp+18h]
  char v50; // [rsp+9Ah] [rbp+19h]
  int v51; // [rsp+E8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    v4 = *((_QWORD *)this + 47);
    if ( *(_OWORD *)((char *)this + 376) != 0LL )
    {
      v5 = (char *)this + 248;
      v6 = 0LL;
      v7 = *((_QWORD *)this + 31);
      if ( v7 && *(_QWORD *)v7 )
        v6 = **(__int64 *****)v7;
      v8 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
      if ( v6 && (v9 = *v6) != 0LL && *v9 )
        v10 = **v9;
      else
        v10 = 0LL;
      if ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v8 & (*(_QWORD *)(v10 + 16) - 1LL))) + 16LL) )
      {
        *((_QWORD *)&v45 + 1) = 6LL;
        *(_QWORD *)&v45 = L"struct";
        *(_QWORD *)&v44 = 0LL;
        DWORD2(v44) = 0;
        if ( v4 )
        {
          v44 = 0uLL;
          v11 = v4 + 8;
          v12 = 0LL;
          v13 = (__int64 *****)(v7 & -(__int64)(v5 != 0LL));
          if ( v13 && *v13 )
            v12 = **v13;
          if ( v12 && (v14 = *v12) != 0LL && *v14 )
            v15 = **v14;
          else
            v15 = 0LL;
          JsonBuilder::AddValue(
            v11,
            (unsigned int)v43,
            0,
            *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8 * (v8 & (*(_QWORD *)(v15 + 16) - 1LL))),
            (__int64)&v44,
            255,
            0,
            0LL);
          *(_QWORD *)&v44 = L"Name";
          v16 = (char *)a2 + 16;
          v42 = *((_QWORD *)a2 + 2);
          v41 = 2 * *((_DWORD *)a2 + 6);
          *((_QWORD *)&v44 + 1) = 4LL;
          JsonBuilder::AddValue(v11, (unsigned int)&v46, 0, (unsigned int)v43, (__int64)&v44, 245, v41, v42);
          *((_QWORD *)&v44 + 1) = 4LL;
          *(_QWORD *)&v44 = L"Type";
          JsonBuilder::AddValue(
            v11,
            (unsigned int)&v46,
            0,
            (unsigned int)v43,
            (__int64)&v44,
            245,
            12,
            (__int64)L"struct");
          v17 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
          *((_QWORD *)&v44 + 1) = 4LL;
          v51 = v17;
          *(_QWORD *)&v44 = L"Tags";
          JsonBuilder::AddValue(v11, (unsigned int)&v46, 0, (unsigned int)v43, (__int64)&v44, 246, 4, (__int64)&v51);
          *((_QWORD *)&v44 + 1) = 6LL;
          *(_QWORD *)&v44 = L"Fields";
          JsonBuilder::AddValue(v11, (unsigned int)&v46, 0, (unsigned int)v43, (__int64)&v44, 254, 0, 0LL);
          v18 = v46;
        }
        else
        {
          v18 = v44;
          v16 = (char *)a2 + 16;
        }
        v19 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
        if ( v19 )
        {
          Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v19, (__int64)v16);
          Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(
            *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
            (__int64)&v45);
          Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
            *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
            *((_DWORD *)a2 + 10) & 0xFFFFFFF);
        }
        LODWORD(v47) = 0;
        v46 = v18;
        std::deque<std::pair<JsonConstIterator,Microsoft::Diagnostics::EnumDetails::ArrayType>>::push_back(v5, &v46);
      }
    }
    if ( *((_QWORD *)this + 40) )
    {
      v20 = (__int64 ******)((char *)this + 288);
      v21 = *((_QWORD *)this + 36);
      v22 = *((_QWORD *)this + 40);
      v23 = *((_QWORD *)this + 39);
      *(_QWORD *)&v45 = *((_QWORD *)this + 5);
      v24 = 0LL;
      DWORD2(v45) = 0;
      v25 = v45;
      if ( v21 && *(_QWORD *)v21 )
        v24 = **(__int64 *****)v21;
      v26 = v23 + v22 - 1;
      if ( v24 && (v27 = *v24) != 0LL && *v27 )
        v28 = **v27;
      else
        v28 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 8) + 8 * (v26 & (*(_QWORD *)(v28 + 16) - 1LL))) + 8LL) )
      {
        v51 = 255;
        v29 = 0LL;
        v30 = (__int64 *****)(v21 & -(__int64)(v20 != 0LL));
        if ( v30 && *v30 )
          v29 = **v30;
        if ( v29 && (v31 = *v29) != 0LL && *v31 )
          v32 = **v31;
        else
          v32 = 0LL;
        v33 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                (__int64)this,
                &v46,
                *(_QWORD *)(*(_QWORD *)(v32 + 8) + 8 * (v26 & (*(_QWORD *)(v32 + 16) - 1LL))),
                (__int64)a2 + 16,
                &v51);
        v22 = *((_QWORD *)this + 40);
        v23 = *((_QWORD *)this + 39);
        v25 = *v33;
      }
      v34 = 0LL;
      if ( *v20 )
      {
        v35 = **v20;
        if ( v35 )
          v34 = *v35;
      }
      if ( v34 && *v34 && (v36 = **v34) != 0LL )
        v37 = *v36;
      else
        v37 = 0LL;
      v38 = (v22 + v23 - 1) & (*(_QWORD *)(v37 + 16) - 1LL);
      *(_QWORD *)&v45 = *((_QWORD *)this + 5);
      v39 = *(_QWORD *)(v37 + 8);
      v46 = v25;
      DWORD2(v45) = 0;
      v40 = *(_QWORD *)(v39 + 8 * v38);
      v48 = 0;
      v47 = v45;
      v50 = 0;
      v49 = *(_BYTE *)(v40 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 288, &v46);
    }
  }
}
