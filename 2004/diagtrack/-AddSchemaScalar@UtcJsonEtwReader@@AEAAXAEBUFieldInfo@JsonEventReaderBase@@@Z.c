/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18022CDB0
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800C1430 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180033F70 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800D7D20 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1800E4900 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(UtcJsonEtwReader *this, __m128i *a2)
{
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  bool v7; // cc
  unsigned __int16 v8; // cx
  unsigned __int16 v9; // dx
  __int64 v10; // rbx
  __int64 ***v11; // rax
  __int64 *****v12; // r10
  __int64 **v13; // rcx
  __int64 v14; // rax
  __int64 *****v15; // r10
  __int64 v16; // r11
  __int64 ***v17; // rax
  __int64 **v18; // rax
  __int64 *v19; // rax
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+28h] [rbp-30h]
  __m128i v22; // [rsp+30h] [rbp-28h] BYREF
  __int128 v23; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    if ( a2[1].m128i_i64[1] <= 0xCuLL
      || (v4 = a2[1].m128i_i64[0], *(_OWORD *)v4 != __PAIR128__(0x64006100740065LL, 0x4D004300540055LL))
      || *(_QWORD *)(v4 + 16) != 0x5F006100740061LL )
    {
      v22 = a2[1];
      if ( _mm_srli_si128(v22, 8).m128i_u64[0] == 13 )
      {
        v5 = 13LL;
        v6 = v22.m128i_i64[0];
        if ( *(_WORD *)v22.m128i_i64[0] >= 0x50u )
        {
          v7 = *(_WORD *)v22.m128i_i64[0] == 80;
          do
          {
            if ( !v7 )
              break;
            if ( v5 == 1 )
              return;
            v8 = *(_WORD *)(v6 + 2);
            v6 += 2LL;
            --v5;
            v9 = *(wchar_t *)((char *)L"PartA_UserSid" + v6 - v22.m128i_i64[0]);
            v7 = v8 <= v9;
          }
          while ( v8 >= v9 );
        }
      }
      v21 = a2[2].m128i_u16[7];
      v20 = a2[2].m128i_u16[6];
      v10 = 0LL;
      LOBYTE(v24) = 1;
      v22 = 0uLL;
      UtcJsonEtwReader::GetSchemaTypeInfo((__int64)this, a2 + 1, &v22, (char *)&v24, v20, v21);
      if ( *((_QWORD *)this + 35) && a2[1].m128i_i64[1] )
      {
        v11 = 0LL;
        v12 = (__int64 *****)*((_QWORD *)this + 31);
        if ( v12 && *v12 )
          v11 = **v12;
        if ( v11 && (v13 = *v11) != 0LL && *v13 )
          v14 = **v13;
        else
          v14 = 0LL;
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 8)
                                   + 8
                                   * ((*((_QWORD *)this + 34) + *((_QWORD *)this + 35) - 1LL) & (*(_QWORD *)(v14 + 16)
                                                                                               - 1LL)))
                       + 8LL) )
        {
          v24 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v24, 0, 0);
          if ( v24 )
          {
            v17 = 0LL;
            if ( v15 && *v15 )
              v17 = **v15;
            if ( v17 )
            {
              v18 = *v17;
              if ( v18 )
              {
                v19 = *v18;
                if ( v19 )
                  v10 = *v19;
              }
            }
            UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
              (__int64)this,
              &v23,
              *(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v16 & (*(_QWORD *)(v10 + 16) - 1LL))),
              (unsigned __int64)&v22,
              (char *)&v24);
          }
        }
      }
    }
  }
}
