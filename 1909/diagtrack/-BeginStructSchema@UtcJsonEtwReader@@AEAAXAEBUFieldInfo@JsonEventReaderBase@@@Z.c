/*
 * XREFs of ?BeginStructSchema@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C2E6C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C7060 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x1801C1B50 (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?push_back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAX$$QEAUSchemaContext@UtcJsonEtwReader@@@Z @ 0x1801C8740 (-push_back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader.c)
 */

void __fastcall UtcJsonEtwReader::BeginStructSchema(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // rax
  __int64 ******v5; // rdi
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 ***v9; // rax
  __int128 v10; // xmm0
  __int64 v11; // r10
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 ***v14; // rax
  __int64 *****v15; // rcx
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int128 *v18; // rax
  __int64 ***v19; // rax
  __int64 ****v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int128 v27; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v28[2]; // [rsp+40h] [rbp-30h] BYREF
  char v29; // [rsp+60h] [rbp-10h]
  bool v30; // [rsp+61h] [rbp-Fh]
  char v31; // [rsp+62h] [rbp-Eh]
  int v32; // [rsp+80h] [rbp+10h] BYREF

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) && *((_QWORD *)this + 35) )
  {
    v4 = *((_QWORD *)this + 5);
    v5 = (__int64 ******)((char *)this + 248);
    DWORD2(v27) = 0;
    v6 = *((_QWORD *)this + 31);
    v7 = *((_QWORD *)this + 35);
    v8 = *((_QWORD *)this + 34);
    *(_QWORD *)&v27 = v4;
    v9 = 0LL;
    v10 = v27;
    if ( v6 && *(_QWORD *)v6 )
      v9 = **(__int64 *****)v6;
    v11 = v8 + v7 - 1;
    if ( v9 && (v12 = *v9) != 0LL && *v12 )
      v13 = **v12;
    else
      v13 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * (v11 & (*(_QWORD *)(v13 + 16) - 1LL))) + 8LL) )
    {
      v32 = 255;
      v14 = 0LL;
      v15 = (__int64 *****)(v6 & -(__int64)(v5 != 0LL));
      if ( v15 && *v15 )
        v14 = **v15;
      if ( v14 && (v16 = *v14) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      v18 = UtcJsonEtwReader::CreateMetadataHelper<enum JsonType>(
              (__int64)this,
              &v27,
              *(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v11 & (*(_QWORD *)(v17 + 16) - 1LL))),
              (__int64)a2 + 16,
              &v32);
      v7 = *((_QWORD *)this + 35);
      v8 = *((_QWORD *)this + 34);
      v10 = *v18;
    }
    v19 = 0LL;
    if ( *v5 )
    {
      v20 = **v5;
      if ( v20 )
        v19 = *v20;
    }
    if ( v19 && *v19 && (v21 = **v19) != 0LL )
      v22 = *v21;
    else
      v22 = 0LL;
    v23 = *((_QWORD *)this + 5);
    v24 = *(_QWORD *)(v22 + 16) - 1LL;
    DWORD2(v27) = 0;
    *(_QWORD *)&v27 = v23;
    v25 = *(_QWORD *)(v22 + 8);
    v28[0] = v10;
    v29 = 0;
    v26 = *(_QWORD *)(v25 + 8 * ((v7 + v8 - 1) & v24));
    v31 = 0;
    v28[1] = v27;
    v30 = *(_BYTE *)(v26 + 32) == 0;
    std::deque<UtcJsonEtwReader::SchemaContext>::push_back(v5, v28);
  }
}
