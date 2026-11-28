/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BA868
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BFAB0 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800481A8 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801A6F00 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@_WU-$c.c)
 *     ?compare@?$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z @ 0x1801B3F90 (-compare@-$_CharTraitsBase@_WG_W@utl@@SAHPEB_W0_K@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1801B9C88 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801BC5C0 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     StartsWith @ 0x1801C0C08 (StartsWith.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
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
  __int64 v10; // r14
  __int64 v11; // r10
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 ***v14; // rax
  __int64 *****v15; // rcx
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r15
  __int64 v19; // r12
  int v20; // r13d
  __int64 ***v21; // rax
  __int64 **v22; // rcx
  __int64 v23; // r9
  Microsoft::Diagnostics::EventSignatureBuilder *v24; // rcx
  Microsoft::Diagnostics::EventSignatureBuilder *v25; // rcx
  __int64 ***v26; // rax
  __int64 *****v27; // r11
  __int64 v28; // rsi
  __int64 **v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r10
  __int64 v32; // r11
  __int64 ***v33; // rax
  __int64 *****v34; // rcx
  __int64 **v35; // rax
  __int64 *v36; // rax
  int v37; // [rsp+28h] [rbp-58h]
  int v38; // [rsp+30h] [rbp-50h]
  __int64 v39; // [rsp+40h] [rbp-40h] BYREF
  __int64 v40; // [rsp+48h] [rbp-38h]
  const wchar_t *v41; // [rsp+50h] [rbp-30h] BYREF
  __int64 v42; // [rsp+58h] [rbp-28h]
  __m128i v43; // [rsp+60h] [rbp-20h] BYREF
  __int128 v44; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int64 v45; // [rsp+C0h] [rbp+40h] BYREF
  int v46; // [rsp+D0h] [rbp+50h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    v5 = (__m128i *)((char *)a2 + 16);
    v42 = 12LL;
    v41 = L"UTCMetadata_";
    if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v41) )
    {
      v43 = *v5;
      if ( _mm_srli_si128(v43, 8).m128i_u64[0] != 13
        || (unsigned int)utl::_CharTraitsBase<wchar_t,unsigned short,wchar_t>::compare(
                           (char *)v43.m128i_i64[0],
                           (char *)L"PartA_UserSid",
                           13LL) )
      {
        v38 = *((unsigned __int16 *)a2 + 23);
        v37 = *((unsigned __int16 *)a2 + 22);
        v41 = 0LL;
        v42 = 0LL;
        LOBYTE(v45) = 1;
        v39 = 0LL;
        v40 = 0LL;
        UtcJsonEtwReader::GetSchemaTypeInfo(
          (_DWORD)this,
          (_DWORD)v5,
          (unsigned int)&v39,
          (unsigned int)&v41,
          (__int64)&v45,
          v37,
          v38);
        v6 = *((_QWORD *)this + 47);
        if ( v6 || *((_QWORD *)this + 48) )
        {
          v7 = 0LL;
          v8 = *((_QWORD *)this + 31);
          v9 = *((_QWORD *)this + 35);
          v10 = *((_QWORD *)this + 34);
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
            v15 = (__int64 *****)(v8 & -(__int64)((UtcJsonEtwReader *)((char *)this + 248) != 0LL));
            if ( v15 && *v15 )
              v14 = **v15;
            if ( v14 && (v16 = *v14) != 0LL && *v16 )
              v17 = **v16;
            else
              v17 = 0LL;
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v11 & (*(_QWORD *)(v17 + 16) - 1LL))) + 16LL) != 3 )
            {
              v18 = v42;
              v19 = (__int64)v41;
              if ( v6 )
              {
                v43 = 0uLL;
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
                  (unsigned int)&v41,
                  0,
                  *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8 * ((v9 + v10 - 1) & (*(_QWORD *)(v23 + 16) - 1LL))),
                  (__int64)&v43,
                  255,
                  0,
                  0LL);
                v43.m128i_i64[1] = 4LL;
                v43.m128i_i64[0] = (__int64)L"Name";
                JsonBuilder::AddValue(v20, (unsigned int)&v44, 0, (unsigned int)&v41, (__int64)&v43, 245, 2 * v40, v39);
                v43.m128i_i64[0] = (__int64)L"Type";
                v43.m128i_i64[1] = 4LL;
                JsonBuilder::AddValue(v20, (unsigned int)&v44, 0, (unsigned int)&v41, (__int64)&v43, 245, 2 * v18, v19);
                v46 = *((_DWORD *)a2 + 10) & 0xFFFFFFF;
                v43.m128i_i64[1] = 4LL;
                v43.m128i_i64[0] = (__int64)L"Tags";
                JsonBuilder::AddValue(
                  v20,
                  (unsigned int)&v44,
                  0,
                  (unsigned int)&v41,
                  (__int64)&v43,
                  246,
                  4,
                  (__int64)&v46);
              }
              v24 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
              if ( v24 )
              {
                Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v24, (__int64)&v39);
                v25 = (Microsoft::Diagnostics::EventSignatureBuilder *)*((_QWORD *)this + 48);
                v43.m128i_i64[0] = v19;
                v43.m128i_i64[1] = v18;
                Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(v25, (__int64)&v43);
                Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(
                  *((Microsoft::Diagnostics::EventSignatureBuilder **)this + 48),
                  *((_DWORD *)a2 + 10) & 0xFFFFFFF);
              }
            }
          }
        }
        if ( *((_QWORD *)this + 40) && *((_QWORD *)a2 + 3) )
        {
          v26 = 0LL;
          v27 = (__int64 *****)*((_QWORD *)this + 36);
          if ( v27 && *v27 )
            v26 = **v27;
          v28 = *((_QWORD *)this + 40) + *((_QWORD *)this + 39) - 1LL;
          if ( v26 && (v29 = *v26) != 0LL && *v29 )
            v30 = **v29;
          else
            v30 = 0LL;
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 8) + 8 * (v28 & (*(_QWORD *)(v30 + 16) - 1LL))) + 8LL) )
          {
            v45 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v45, 0, 0);
            if ( v45 )
            {
              v33 = 0LL;
              v34 = (__int64 *****)(v32 & -(__int64)(v31 != 0));
              if ( v34 && *v34 )
                v33 = **v34;
              if ( v33 )
              {
                v35 = *v33;
                if ( v35 )
                {
                  v36 = *v35;
                  if ( v36 )
                    v2 = *v36;
                }
              }
              UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                (__int64)this,
                &v44,
                *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * (v28 & (*(_QWORD *)(v2 + 16) - 1LL))),
                (__int64)&v39,
                (__int64)&v45);
            }
          }
        }
      }
    }
  }
}
