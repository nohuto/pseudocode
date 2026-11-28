/*
 * XREFs of ?BeginArraySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C2798
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C57B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180048214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801C1B50 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1801C1CF4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801C3550 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C8740 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 */

void __fastcall UtcJsonEtwReader::BeginArraySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // rdi
  unsigned __int8 v5; // bl
  int v6; // r15d
  char v7; // r15
  int v8; // ecx
  __int64 ******v9; // r14
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 ***v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // r10
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 ***v18; // rax
  __int64 *****v19; // rcx
  __int64 **v20; // rcx
  __int64 v21; // rax
  __int128 *v22; // rax
  __int64 ***v23; // rax
  __int64 ****v24; // rcx
  __int64 v25; // r8
  __int64 **v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 *****v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 ***v34; // rax
  __int64 ****v35; // rcx
  __int64 **v36; // rax
  __int64 *v37; // rax
  int v38; // [rsp+28h] [rbp-58h]
  __int128 v39; // [rsp+30h] [rbp-50h] BYREF
  __int128 v40; // [rsp+40h] [rbp-40h] BYREF
  _OWORD v41[2]; // [rsp+50h] [rbp-30h] BYREF
  char v42; // [rsp+70h] [rbp-10h]
  bool v43; // [rsp+71h] [rbp-Fh]
  char v44; // [rsp+72h] [rbp-Eh]
  unsigned __int64 v45; // [rsp+B0h] [rbp+30h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a2 + 10) >> 28;
    LOBYTE(v45) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a2 + 22);
      v38 = *((unsigned __int16 *)a2 + 23);
      v39 = 0uLL;
      v40 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v40,
        (unsigned int)&v39,
        (unsigned int)&v45,
        v8,
        v38);
      v5 = v45;
    }
    if ( *((_QWORD *)this + 35) )
    {
      v9 = (__int64 ******)((char *)this + 248);
      v10 = *((_QWORD *)this + 31);
      v11 = *((_QWORD *)this + 35);
      v12 = *((_QWORD *)this + 34);
      *(_QWORD *)&v40 = *((_QWORD *)this + 5);
      v13 = 0LL;
      DWORD2(v40) = 0;
      v14 = v40;
      v39 = v40;
      if ( v10 && *(_QWORD *)v10 )
        v13 = **(__int64 *****)v10;
      v15 = v12 + v11 - 1;
      if ( v13 && (v16 = *v13) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v15 & (*(_QWORD *)(v17 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v45) = 255;
        v18 = 0LL;
        v19 = (__int64 *****)(v10 & -(__int64)(v9 != 0LL));
        if ( v19 && *v19 )
          v18 = **v19;
        if ( v18 && (v20 = *v18) != 0LL && *v20 )
          v21 = **v20;
        else
          v21 = 0LL;
        v22 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                (__int64)this,
                &v40,
                *(_QWORD *)(*(_QWORD *)(v21 + 8) + 8 * (v15 & (*(_QWORD *)(v21 + 16) - 1LL))),
                (__int64)a2 + 16,
                &v45);
        v11 = *((_QWORD *)this + 35);
        v12 = *((_QWORD *)this + 34);
        v14 = *v22;
        v39 = *v22;
      }
      v23 = 0LL;
      if ( *v9 )
      {
        v24 = **v9;
        if ( v24 )
          v23 = *v24;
      }
      v25 = v12 + v11 - 1;
      if ( v23 && (v26 = *v23) != 0LL && *v26 )
        v27 = **v26;
      else
        v27 = 0LL;
      v28 = v25 & (*(_QWORD *)(v27 + 16) - 1LL);
      *(_QWORD *)&v40 = *((_QWORD *)this + 5);
      v29 = *(_QWORD *)(v27 + 8);
      v41[0] = v14;
      DWORD2(v40) = 0;
      v30 = *(_QWORD *)(v29 + 8 * v28);
      v42 = 1;
      v41[1] = v40;
      v44 = 0;
      v43 = *(_BYTE *)(v30 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 248, v41);
      if ( !v7 )
      {
        if ( DWORD2(v39) )
        {
          v45 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v45 )
          {
            v31 = *v9;
            v32 = *((_QWORD *)this + 35);
            v33 = *((_QWORD *)this + 34);
            *(_QWORD *)&v40 = &pwsz;
            v34 = 0LL;
            *((_QWORD *)&v40 + 1) = 0LL;
            if ( v31 )
            {
              v35 = *v31;
              if ( v35 )
                v34 = *v35;
            }
            if ( v34 )
            {
              v36 = *v34;
              if ( v36 )
              {
                v37 = *v36;
                if ( v37 )
                  v2 = *v37;
              }
            }
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v39,
              *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * ((v32 + v33 - 1) & (*(_QWORD *)(v2 + 16) - 1LL))),
              (__int64)&v40,
              (__int64)&v45);
          }
        }
      }
    }
  }
}
