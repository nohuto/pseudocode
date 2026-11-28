/*
 * XREFs of ?BeginDictionarySchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@0@Z @ 0x1800CC38C
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CC7D0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180083780 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800B4240 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800EB550 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18010B554 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push@?$stack@USchemaContext@UtcJsonEtwReader@@V?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x18010CC6C (-push@-$stack@USchemaContext@UtcJsonEtwReader@@V-$deque@USchemaContext@UtcJsonEtwReader@@V-$allo.c)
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
  __int64 *****v29; // rcx
  __int64 ***v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 ****v33; // rcx
  __int64 v34; // r9
  __int64 **v35; // rcx
  __int64 v36; // r8
  __int64 *****v37; // rdx
  __int64 ***v38; // rax
  __int64 v39; // r9
  __int64 **v40; // rcx
  __int64 v41; // rax
  __int64 ***v42; // rax
  __int64 **v43; // rcx
  __int64 v44; // r8
  __int64 ***v45; // rax
  __int64 ****v46; // rcx
  __int64 **v47; // rcx
  __int64 v48; // rax
  int v49; // [rsp+30h] [rbp-31h]
  __int128 v50; // [rsp+38h] [rbp-29h] BYREF
  __m128i v51; // [rsp+48h] [rbp-19h] BYREF
  _OWORD v52[2]; // [rsp+58h] [rbp-9h] BYREF
  char v53; // [rsp+78h] [rbp+17h]
  bool v54; // [rsp+79h] [rbp+18h]
  char v55; // [rsp+7Ah] [rbp+19h]
  unsigned __int64 v56; // [rsp+C8h] [rbp+67h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v5 = 0;
    v6 = *((_DWORD *)a3 + 10) >> 28;
    LOBYTE(v56) = 0;
    v7 = v6 & 1;
    if ( !v7 )
    {
      v8 = *((unsigned __int16 *)a3 + 22);
      v49 = *((unsigned __int16 *)a3 + 23);
      v50 = 0uLL;
      v51 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo(
        (_DWORD)this,
        (unsigned int)&v51,
        (unsigned int)&v50,
        (unsigned int)&v56,
        v8,
        v49);
      v5 = v56;
    }
    if ( *((_QWORD *)this + 35) )
    {
      v9 = (__int64 ******)((char *)this + 248);
      v10 = (__int64 *****)*((_QWORD *)this + 31);
      v11 = *((_QWORD *)this + 35);
      v12 = *((_QWORD *)this + 34);
      v51.m128i_i64[0] = *((_QWORD *)this + 5);
      v13 = 0LL;
      v51.m128i_i32[2] = 0;
      v14 = v51;
      if ( v10 && *v10 )
        v13 = **v10;
      v15 = v12 + v11 - 1;
      if ( v13 && (v16 = *v13) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v15 & (*(_QWORD *)(v17 + 16) - 1LL))) + 8LL) )
      {
        LODWORD(v56) = 255;
        v18 = 0LL;
        if ( v10 && *v10 )
          v18 = **v10;
        if ( v18 && (v19 = *v18) != 0LL && *v19 )
          v20 = **v19;
        else
          v20 = 0LL;
        v21 = (__m128i *)UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
                           this,
                           &v51,
                           *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8 * (v15 & (*(_QWORD *)(v20 + 16) - 1LL))),
                           (char *)a2 + 16,
                           &v56);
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
      v51.m128i_i64[0] = *((_QWORD *)this + 5);
      v27 = *(_QWORD *)(v25 + 8);
      v51.m128i_i32[2] = 0;
      v53 = 2;
      v28 = *(_QWORD *)(v27 + 8 * v26);
      v52[0] = v14;
      v55 = 0;
      v52[1] = v51;
      v54 = *(_BYTE *)(v28 + 32) == 0;
      std::stack<UtcJsonEtwReader::SchemaContext>::push((char *)this + 248, v52);
      if ( _mm_cvtsi128_si32(_mm_srli_si128(v14, 8)) )
      {
        if ( !v7 )
        {
          v56 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v5, 0, 0);
          if ( v56 )
          {
            v29 = *v9;
            v30 = 0LL;
            v31 = *((_QWORD *)this + 35);
            v32 = *((_QWORD *)this + 34);
            v51.m128i_i64[0] = (__int64)word_1802EF930;
            v51.m128i_i64[1] = 0LL;
            if ( v29 )
            {
              v33 = *v29;
              if ( v33 )
                v30 = *v33;
            }
            v34 = v31 + v32 - 1;
            if ( v30 && (v35 = *v30) != 0LL && *v35 )
              v36 = **v35;
            else
              v36 = 0LL;
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v50,
              *(_QWORD *)(*(_QWORD *)(v36 + 8) + 8 * (v34 & (*(_QWORD *)(v36 + 16) - 1LL))),
              (unsigned __int64)&v51,
              (char *)&v56);
          }
        }
        v37 = *v9;
        v38 = 0LL;
        if ( *v9 && *v37 )
          v38 = **v37;
        v39 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
        if ( v38 && (v40 = *v38) != 0LL && *v40 )
          v41 = **v40;
        else
          v41 = 0LL;
        if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 8 * (v39 & (*(_QWORD *)(v41 + 16) - 1LL))) + 34LL) )
        {
          LODWORD(v56) = 255;
          v42 = 0LL;
          v51.m128i_i64[0] = (__int64)word_1802EF930;
          v51.m128i_i64[1] = 0LL;
          if ( v37 && *v37 )
            v42 = **v37;
          if ( v42 && (v43 = *v42) != 0LL && *v43 )
            v44 = **v43;
          else
            v44 = 0LL;
          UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
            this,
            &v50,
            *(_QWORD *)(*(_QWORD *)(v44 + 8) + 8 * (v39 & (*(_QWORD *)(v44 + 16) - 1LL))),
            &v51,
            &v56);
          v45 = 0LL;
          if ( *v9 )
          {
            v46 = **v9;
            if ( v46 )
              v45 = *v46;
          }
          if ( v45 && (v47 = *v45) != 0LL && *v47 )
            v48 = **v47;
          else
            v48 = 0LL;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v48 + 8)
                               + 8
                               * ((*((_QWORD *)this + 34) + *((_QWORD *)this + 35) - 1LL) & (*(_QWORD *)(v48 + 16) - 1LL)))
                   + 34LL) = 0;
        }
      }
    }
  }
}
