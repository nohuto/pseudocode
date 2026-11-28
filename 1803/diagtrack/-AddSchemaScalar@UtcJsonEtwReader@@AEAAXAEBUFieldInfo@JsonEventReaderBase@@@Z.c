/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801672C4
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016C250 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180039FC0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015506C (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?compare@?$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z @ 0x180161C78 (-compare@-$_CharTraitsBase@GGG@utl@@SAHPEBG0_K@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180166AE8 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV23@AEAPEBGAEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x180168DC8 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@GU-$char_traits@G@utl@@@utl@@A.c)
 *     StartsWith @ 0x18016D1E0 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // rbx
  __m128i *v5; // r14
  __int64 v6; // r9
  __int64 ***v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // r11
  __int64 v10; // r12
  __int64 v11; // r10
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 ***v14; // rax
  __int64 *****v15; // rcx
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // r14
  int v20; // r13d
  __int64 ***v21; // rax
  __int64 **v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rax
  int v25; // eax
  Microsoft::Diagnostics::EventSignatureBuilder *v26; // rcx
  Microsoft::Diagnostics::EventSignatureBuilder *v27; // rcx
  __int64 ***v28; // rax
  __int64 *****v29; // r11
  __int64 v30; // rsi
  __int64 **v31; // rcx
  __int64 v32; // rax
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 ***v35; // rax
  __int64 *****v36; // rcx
  __int64 **v37; // rax
  __int64 *v38; // rax
  int v39; // [rsp+28h] [rbp-58h]
  int v40; // [rsp+30h] [rbp-50h]
  __int64 v41; // [rsp+40h] [rbp-40h] BYREF
  __int64 v42; // [rsp+48h] [rbp-38h]
  _QWORD v43[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i v44; // [rsp+60h] [rbp-20h] BYREF
  __int128 v45; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int64 v46; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v47; // [rsp+D0h] [rbp+50h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 80) )
  {
    v5 = (__m128i *)((char *)a2 + 16);
    v43[1] = 12LL;
    v43[0] = L"UTCMetadata_";
    if ( !(unsigned __int8)StartsWith((char *)a2 + 16, v43) )
    {
      v44 = *v5;
      if ( _mm_srli_si128(v44, 8).m128i_u64[0] != 13
        || (unsigned int)utl::_CharTraitsBase<unsigned short,unsigned short,unsigned short>::compare(
                           (char *)v44.m128i_i64[0],
                           (char *)L"PartA_UserSid",
                           13LL) )
      {
        v40 = *((unsigned __int16 *)a2 + 23);
        v39 = *((unsigned __int16 *)a2 + 22);
        v47 = 0LL;
        LOBYTE(v46) = 1;
        v41 = 0LL;
        v42 = 0LL;
        UtcJsonEtwReader::GetSchemaTypeInfo(
          (_DWORD)this,
          (_DWORD)v5,
          (unsigned int)&v41,
          (unsigned int)&v47,
          (__int64)&v46,
          v39,
          v40);
        v6 = *((_QWORD *)this + 45);
        if ( v6 || *((_QWORD *)this + 46) )
        {
          v7 = 0LL;
          v8 = *((_QWORD *)this + 29);
          v9 = *((_QWORD *)this + 33);
          v10 = *((_QWORD *)this + 32);
          if ( v8 && *(_QWORD *)v8 )
            v7 = **(__int64 *****)v8;
          v11 = v10 + v9 - 1;
          if ( v7 && (v12 = *v7) != 0LL && *v12 )
            v13 = **v12;
          else
            v13 = 0LL;
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * (v11 & (*(_QWORD *)(v13 + 16) - 1LL))) + 16LL) != 1 )
          {
            v14 = 0LL;
            v15 = (__int64 *****)(v8 & -(__int64)((UtcJsonEtwReader *)((char *)this + 232) != 0LL));
            if ( v15 && *v15 )
              v14 = **v15;
            if ( v14 && (v16 = *v14) != 0LL && *v16 )
              v17 = **v16;
            else
              v17 = 0LL;
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v11 & (*(_QWORD *)(v17 + 16) - 1LL))) + 16LL) != 3 )
            {
              v18 = v47;
              v19 = -1LL;
              if ( v6 )
              {
                v44 = 0uLL;
                v20 = v6 + 8;
                v21 = 0LL;
                if ( v8 && *(_QWORD *)v8 )
                  v21 = **(__int64 *****)v8;
                if ( v21 && (v22 = *v21) != 0LL && *v22 )
                  v23 = **v22;
                else
                  v23 = 0LL;
                JsonBuilder::AddValue(
                  v20,
                  (unsigned int)v43,
                  0,
                  *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8 * ((v10 + v9 - 1) & (*(_QWORD *)(v23 + 16) - 1LL))),
                  (__int64)&v44,
                  255,
                  0,
                  0LL);
                v44.m128i_i64[0] = (__int64)L"Name";
                v44.m128i_i64[1] = 4LL;
                JsonBuilder::AddValue(v20, (unsigned int)&v45, 0, (unsigned int)v43, (__int64)&v44, 245, 2 * v42, v41);
                v44.m128i_i64[1] = 4LL;
                v44.m128i_i64[0] = (__int64)L"Type";
                v24 = -1LL;
                do
                  ++v24;
                while ( *(_WORD *)(v18 + 2 * v24) );
                JsonBuilder::AddValue(v20, (unsigned int)&v45, 0, (unsigned int)v43, (__int64)&v44, 245, 2 * v24, v18);
                v25 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
                v44.m128i_i64[1] = 4LL;
                LODWORD(v47) = v25;
                v44.m128i_i64[0] = (__int64)L"Tags";
                JsonBuilder::AddValue(
                  v20,
                  (unsigned int)&v45,
                  0,
                  (unsigned int)v43,
                  (__int64)&v44,
                  246,
                  4,
                  (__int64)&v47);
              }
              v26 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
              if ( v26 )
              {
                Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v26, (__int64)&v41);
                v44.m128i_i64[0] = v18;
                do
                  ++v19;
                while ( *(_WORD *)(v18 + 2 * v19) );
                v27 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 46);
                v44.m128i_i64[1] = v19;
                Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v27, (__int64)&v44);
                Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
                  *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 46),
                  *((_DWORD *)a2 + 10) & 0xFFFFFFF);
              }
            }
          }
        }
        if ( *((_QWORD *)this + 38) && *((_QWORD *)a2 + 3) )
        {
          v28 = 0LL;
          v29 = (__int64 *****)*((_QWORD *)this + 34);
          if ( v29 && *v29 )
            v28 = **v29;
          v30 = *((_QWORD *)this + 38) + *((_QWORD *)this + 37) - 1LL;
          if ( v28 && (v31 = *v28) != 0LL && *v31 )
            v32 = **v31;
          else
            v32 = 0LL;
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8 * (v30 & (*(_QWORD *)(v32 + 16) - 1LL))) + 8LL) )
          {
            v46 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v46, 0, 0);
            if ( v46 )
            {
              v35 = 0LL;
              v36 = (__int64 *****)(v34 & -(__int64)(v33 != 0));
              if ( v36 && *v36 )
                v35 = **v36;
              if ( v35 )
              {
                v37 = *v35;
                if ( v37 )
                {
                  v38 = *v37;
                  if ( v38 )
                    v2 = *v38;
                }
              }
              UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                (__int64)this,
                &v45,
                *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * (v30 & (*(_QWORD *)(v2 + 16) - 1LL))),
                (__int64)&v41,
                (__int64)&v46);
            }
          }
        }
      }
    }
  }
}
