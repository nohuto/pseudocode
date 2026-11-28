/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C25CC
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C6730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x180048214 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C19D8 (--$-9_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x1801C1CF4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAV23@AEAVMetadataTypeCode@Diagnostics@Microsoft@@W4_TDH_IN_TYPE@@W4_TDH_OUT_TYPE@@@Z @ 0x1801C3550 (-GetSchemaTypeInfo@UtcJsonEtwReader@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@.c)
 *     StartsWith @ 0x1801C77D8 (StartsWith.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // rbx
  __int128 *v5; // r14
  __int128 v6; // xmm1
  __int64 ***v7; // rax
  __int64 *****v8; // r11
  __int64 v9; // rdi
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 ***v14; // rax
  __int64 *****v15; // rcx
  __int64 **v16; // rax
  __int64 *v17; // rax
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v22; // [rsp+70h] [rbp+20h] BYREF

  v2 = 0LL;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) )
  {
    v5 = (__int128 *)((char *)a2 + 16);
    *((_QWORD *)&v20 + 1) = 12LL;
    *(_QWORD *)&v20 = L"UTCMetadata_";
    if ( !(unsigned __int8)StartsWith((char *)a2 + 16, &v20) )
    {
      v6 = *v5;
      *((_QWORD *)&v20 + 1) = 13LL;
      *(_QWORD *)&v20 = L"PartA_UserSid";
      v21 = v6;
      if ( utl::operator!=<wchar_t,utl::char_traits<wchar_t>>((__int64)&v21, (__int64)&v20) )
      {
        v19 = *((unsigned __int16 *)a2 + 23);
        v18 = *((unsigned __int16 *)a2 + 22);
        LOBYTE(v22) = 1;
        v20 = 0uLL;
        UtcJsonEtwReader::GetSchemaTypeInfo((_DWORD)this, (_DWORD)v5, (unsigned int)&v20, (unsigned int)&v22, v18, v19);
        if ( *((_QWORD *)this + 35) )
        {
          if ( *((_QWORD *)a2 + 3) )
          {
            v7 = 0LL;
            v8 = (__int64 *****)*((_QWORD *)this + 31);
            if ( v8 && *v8 )
              v7 = **v8;
            v9 = *((_QWORD *)this + 35) + *((_QWORD *)this + 34) - 1LL;
            if ( v7 && (v10 = *v7) != 0LL && *v10 )
              v11 = **v10;
            else
              v11 = 0LL;
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8 * (v9 & (*(_QWORD *)(v11 + 16) - 1LL))) + 8LL) )
            {
              v22 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(v22, 0, 0);
              if ( v22 )
              {
                v14 = 0LL;
                v15 = (__int64 *****)(v13 & -(__int64)(v12 != 0));
                if ( v15 && *v15 )
                  v14 = **v15;
                if ( v14 )
                {
                  v16 = *v14;
                  if ( v16 )
                  {
                    v17 = *v16;
                    if ( v17 )
                      v2 = *v17;
                  }
                }
                UtcJsonEtwReader::CreateMetadataHelper<unsigned __int64>(
                  (__int64)this,
                  &v21,
                  *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8 * (v9 & (*(_QWORD *)(v2 + 16) - 1LL))),
                  (__int64)&v20,
                  (__int64)&v22);
              }
            }
          }
        }
      }
    }
  }
}
