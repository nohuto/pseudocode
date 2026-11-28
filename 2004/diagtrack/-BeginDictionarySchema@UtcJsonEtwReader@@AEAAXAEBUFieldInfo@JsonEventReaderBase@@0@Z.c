/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1800BC364
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BC7B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180033F70 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800E4900 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x180118154 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x180119FAC (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
 */

void __fastcall UtcJsonEtwReader::BeginDictionarySchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        const struct JsonEventReaderBase::FieldInfo *a3)
{
  char v5; // bl
  int v6; // r14d
  char v7; // r14
  int v8; // ecx
  __int64 ******v9; // rdi
  __int64 *****v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 ***v13; // rax
  __m128i v14; // xmm6
  __int64 v15; // r10
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 ***v18; // rax
  __int64 **v19; // rcx
  __int64 v20; // rax
  __m128i *v21; // rax
  __int64 ***v22; // rax
  __int64 ****v23; // rcx
  __int64 **v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 *****v31; // rcx
  __int64 ***v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 ****v35; // rcx
  __int64 v36; // r9
  __int64 **v37; // rcx
  __int64 v38; // r8
  __int64 *****v39; // rdx
  __int64 ***v40; // rax
  __int64 v41; // r9
  __int64 **v42; // rcx
  __int64 v43; // rax
  __int64 ***v44; // rax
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
  __int64 v58; // [rsp+C8h] [rbp+67h] BYREF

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
      v9 = (__int64 ******)((char *)this + 248);
      v10 = (__int64 *****)*((_QWORD *)this + 31);
      v11 = *((_QWORD *)this + 35);
      v12 = *((_QWORD *)this + 34);
      v53.m128i_i64[0] = *((_QWORD *)this + 5);
      v13 = 0LL;
      v53.m128i_i32[2] = 0;
      v14 = v53;
      if ( v10 && *v10 )
        v13 = **v10;
      v15 = v12 + v11 - 1;
      if ( v13 && (v16 = *v13) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v15 & (*(_QWORD *)(v17 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v58) = 255;
        v18 = 0LL;
        if ( v10 && *v10 )
          v18 = **v10;
        if ( v18 && (v19 = *v18) != 0LL && *v19 )
          v20 = **v19;
        else
          v20 = 0LL;
        v21 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           this,
                           &v53,
                           *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8 * (v15 & (*(_QWORD *)(v20 + 16) - 1LL))),
                           (char *)a2 + 16,
                           &v58);
        v11 = *((_QWORD *)this + 35);
        v12 = *((_QWORD *)this + 34);
        v14 = *v21;
      }
      v22 = 0LL;
      if ( *v9 )
      {
        v23 = **v9;
        if ( v23 )
          v22 = *v23;
      }
      if ( v22 && (v24 = *v22) != 0LL && *v24 )
        v25 = **v24;
      else
        v25 = 0LL;
      v26 = (v12 + v11 - 1) & (*(_QWORD *)(v25 + 16) - 1LL);
      v53.m128i_i64[0] = *((_QWORD *)this + 5);
      v27 = *(_QWORD *)(v25 + 8);
      v53.m128i_i32[2] = 0;
      v55 = 2;
      v28 = *(_QWORD *)(v27 + 8 * v26);
      v54[0] = v14;
      v57 = 0;
      v54[1] = v53;
      v56 = *(_BYTE *)(v28 + 32) == 0;
      std::stack<UtcJsonEtwReader::SchemaContext>::push((char *)this + 248, v54);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) )
      {
        if ( !v7 )
        {
          LOBYTE(v30) = 0;
          LOBYTE(v29) = v5;
          v58 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v29, 0LL, v30);
          if ( v58 )
          {
            v31 = *v9;
            v32 = 0LL;
            v33 = *((_QWORD *)this + 35);
            v34 = *((_QWORD *)this + 34);
            v53.m128i_i64[0] = (__int64)word_1802EBAA0;
            v53.m128i_i64[1] = 0LL;
            if ( v31 )
            {
              v35 = *v31;
              if ( v35 )
                v32 = *v35;
            }
            v36 = v33 + v34 - 1;
            if ( v32 && (v37 = *v32) != 0LL && *v37 )
              v38 = **v37;
            else
              v38 = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v52,
              *(_QWORD *)(*(_QWORD *)(v38 + 8) + 8 * (v36 & (*(_QWORD *)(v38 + 16) - 1LL))),
              (unsigned __int64)&v53,
              (char *)&v58);
          }
        }
        v39 = *v9;
        v40 = 0LL;
        if ( *v9 && *v39 )
          v40 = **v39;
        v41 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
        if ( v40 && (v42 = *v40) != 0LL && *v42 )
          v43 = **v42;
        else
          v43 = 0LL;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 8 * (v41 & (*(_QWORD *)(v43 + 16) - 1LL))) + 34LL) )
        {
          LODWORD(v58) = 255;
          v44 = 0LL;
          v53.m128i_i64[0] = (__int64)word_1802EBAA0;
          v53.m128i_i64[1] = 0LL;
          if ( v39 && *v39 )
            v44 = **v39;
          if ( v44 && (v45 = *v44) != 0LL && *v45 )
            v46 = **v45;
          else
            v46 = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            this,
            &v52,
            *(_QWORD *)(*(_QWORD *)(v46 + 8) + 8 * (v41 & (*(_QWORD *)(v46 + 16) - 1LL))),
            &v53,
            &v58);
          v47 = 0LL;
          if ( *v9 )
          {
            v48 = **v9;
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
