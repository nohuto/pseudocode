/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1801C2A64
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C57B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180048214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801C1B50 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1801C1CF4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801C3550 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C8740 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int8 v5; // bl
  int v6; // r14d
  char v7; // r14
  int v8; // ecx
  unsigned __int64 *v9; // rdi
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 ***v13; // rax
  __m128i v14; // xmm6
  __int64 v15; // r10
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 ***v18; // rax
  __int64 *****v19; // rcx
  __int64 **v20; // rcx
  __int64 v21; // rax
  __m128i *v22; // rax
  __int64 ***v23; // rax
  __int64 ****v24; // rcx
  __int64 **v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 *****v30; // rcx
  __int64 ***v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 ****v34; // rcx
  __int64 v35; // r9
  __int64 **v36; // rcx
  __int64 v37; // r8
  unsigned __int64 v38; // rdx
  __int64 ***v39; // rax
  __int64 v40; // r9
  __int64 **v41; // rcx
  __int64 v42; // rax
  __int64 ***v43; // rax
  __int64 *****v44; // rcx
  __int64 **v45; // rcx
  __int64 v46; // r8
  __int64 ***v47; // rax
  __int64 ****v48; // rcx
  __int64 **v49; // rcx
  __int64 v50; // rax
  int v51; // [rsp+30h] [rbp-31h]
  __int128 v52; // [rsp+38h] [rbp-29h] BYREF
  __m128i v53; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v54[2]; // [rsp+58h] [rbp-9h] BYREF
  char v55; // [rsp+78h] [rbp+17h]
  bool v56; // [rsp+79h] [rbp+18h]
  char v57; // [rsp+7Ah] [rbp+19h]
  unsigned __int64 v58; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v58) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a3 + 22);
      v51 = *((unsigned __int16 *)a3 + 23);
      v52 = 0uLL;
      v53 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v53,
        (unsigned int)&v52,
        (unsigned int)&v58,
        v8,
        v51);
      v5 = v58;
    }
    if ( *((_QWORD *)this + 35) )
    {
      v9 = (unsigned __int64 *)((char *)this + 248);
      v10 = *((_QWORD *)this + 31);
      v11 = *((_QWORD *)this + 35);
      v12 = *((_QWORD *)this + 34);
      v53.m128i_i64[0] = *((_QWORD *)this + 5);
      v13 = 0LL;
      v53.m128i_i32[2] = 0;
      v14 = v53;
      if ( v10 && *(_QWORD *)v10 )
        v13 = **(__int64 *****)v10;
      v15 = v12 + v11 - 1;
      if ( v13 && (v16 = *v13) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v15 & (*(_QWORD *)(v17 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v58) = 255;
        v18 = 0LL;
        v19 = (__int64 *****)(v10 & -(__int64)(v9 != 0LL));
        if ( v19 && *v19 )
          v18 = **v19;
        if ( v18 && (v20 = *v18) != 0LL && *v20 )
          v21 = **v20;
        else
          v21 = 0LL;
        v22 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           (__int64)this,
                           &v53,
                           *(_QWORD *)(*(_QWORD *)(v21 + 8) + 8 * (v15 & (*(_QWORD *)(v21 + 16) - 1LL))),
                           (__int64)a2 + 16,
                           &v58);
        v11 = *((_QWORD *)this + 35);
        v12 = *((_QWORD *)this + 34);
        v14 = *v22;
      }
      v23 = 0LL;
      if ( *v9 )
      {
        v24 = *(__int64 *****)*v9;
        if ( v24 )
          v23 = *v24;
      }
      if ( v23 && (v25 = *v23) != 0LL && *v25 )
        v26 = **v25;
      else
        v26 = 0LL;
      v27 = (v11 + v12 - 1) & (*(_QWORD *)(v26 + 16) - 1LL);
      v53.m128i_i64[0] = *((_QWORD *)this + 5);
      v28 = *(_QWORD *)(v26 + 8);
      v53.m128i_i32[2] = 0;
      v55 = 2;
      v29 = *(_QWORD *)(v28 + 8 * v27);
      v54[0] = v14;
      v57 = 0;
      v54[1] = v53;
      v56 = *(_BYTE *)(v29 + 32) == 0;
      std::deque<UtcJsonEtwReader::SchemaContext>::push_back((char *)this + 248, v54);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) )
      {
        if ( !v7 )
        {
          v58 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v58 )
          {
            v30 = (__int64 *****)*v9;
            v31 = 0LL;
            v32 = *((_QWORD *)this + 35);
            v33 = *((_QWORD *)this + 34);
            v53.m128i_i64[0] = (__int64)&pwsz;
            v53.m128i_i64[1] = 0LL;
            if ( v30 )
            {
              v34 = *v30;
              if ( v34 )
                v31 = *v34;
            }
            v35 = v32 + v33 - 1;
            if ( v31 && (v36 = *v31) != 0LL && *v36 )
              v37 = **v36;
            else
              v37 = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v52,
              *(_QWORD *)(*(_QWORD *)(v37 + 8) + 8 * (v35 & (*(_QWORD *)(v37 + 16) - 1LL))),
              (__int64)&v53,
              (__int64)&v58);
          }
        }
        v38 = *v9;
        v39 = 0LL;
        if ( *v9 && *(_QWORD *)v38 )
          v39 = **(__int64 *****)v38;
        v40 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
        if ( v39 && (v41 = *v39) != 0LL && *v41 )
          v42 = **v41;
        else
          v42 = 0LL;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v42 + 8) + 8 * (v40 & (*(_QWORD *)(v42 + 16) - 1LL))) + 34LL) )
        {
          LODWORD(v58) = 255;
          v53.m128i_i64[0] = (__int64)&pwsz;
          v53.m128i_i64[1] = 0LL;
          v43 = 0LL;
          v44 = (__int64 *****)(v38 & -(__int64)(v9 != 0LL));
          if ( v44 && *v44 )
            v43 = **v44;
          if ( v43 && (v45 = *v43) != 0LL && *v45 )
            v46 = **v45;
          else
            v46 = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            (__int64)this,
            &v52,
            *(_QWORD *)(*(_QWORD *)(v46 + 8) + 8 * (v40 & (*(_QWORD *)(v46 + 16) - 1LL))),
            (__int64)&v53,
            &v58);
          v47 = 0LL;
          if ( *v9 )
          {
            v48 = *(__int64 *****)*v9;
            if ( v48 )
              v47 = *v48;
          }
          if ( v47 && (v49 = *v47) != 0LL && *v49 )
            v50 = **v49;
          else
            v50 = 0LL;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v50 + 8)
                               + 8
                               * ((*((_QWORD *)this + 34) + *((_QWORD *)this + 35) - 1LL) & (*(_QWORD *)(v50 + 16) - 1LL)))
                   + 34LL) = 0;
        }
      }
    }
  }
}
