/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BBEA4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801BEB50 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801BCB1C (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader **this)
{
  UtcJsonEtwReader *v1; // rbx
  bool v2; // zf
  UtcJsonEtwReader ***v3; // rdi
  UtcJsonEtwReader **v4; // rax
  UtcJsonEtwReader *v5; // rbp
  UtcJsonEtwReader *v6; // r14
  __int64 v7; // rax
  UtcJsonEtwReader *v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *****v12; // r15
  __int64 ***v13; // rdx
  __int64 **v14; // r8
  __int64 v15; // rdx
  __int64 ***v16; // rax
  __int64 **v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v21[40]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    if ( this[47] || this[48] )
    {
      v2 = this[35] == (UtcJsonEtwReader *)1;
      this[35] = (UtcJsonEtwReader *)((char *)this[35] - 1);
      if ( v2 )
        this[34] = 0LL;
    }
    if ( this[40] )
    {
      v3 = (UtcJsonEtwReader ***)this[36];
      v4 = 0LL;
      v5 = this[40];
      v6 = this[39];
      if ( v3 )
      {
        this = *v3;
        if ( *v3 )
          v4 = (UtcJsonEtwReader **)*this;
      }
      if ( v4 && (this = (UtcJsonEtwReader **)*v4) != 0LL && *this )
        v7 = *(_QWORD *)*this;
      else
        v7 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             (UtcJsonEtwReader *)this,
             (const struct JsonConstIterator *)(*(_QWORD *)(*(_QWORD *)(v7 + 8)
                                                          + 8
                                                          * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v7 + 16) - 1LL)))
                                              + 16LL)) )
      {
        v8 = 0LL;
        if ( v3 && *v3 )
          v8 = **v3;
        if ( v8 && (v9 = *(__int64 ***)v8) != 0LL && *v9 )
          v10 = **v9;
        else
          v10 = 0LL;
        v11 = *((_QWORD *)v1 + 5);
        v20 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8)
                                    + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v10 + 16) - 1LL)))
                        + 16LL);
        JsonBuilder::erase(v11, v21, &v20);
        v5 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 40);
        v6 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 39);
      }
      v12 = (__int64 *****)*((_QWORD *)v1 + 36);
      v13 = 0LL;
      if ( v12 && *v12 )
        v13 = **v12;
      if ( v13 && (v14 = *v13) != 0LL && *v14 )
        v15 = **v14;
      else
        v15 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v6,
             *(const struct JsonConstIterator **)(*(_QWORD *)(v15 + 8)
                                                + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v15 + 16) - 1LL)))) )
      {
        v16 = 0LL;
        if ( v12 && *v12 )
          v16 = **v12;
        if ( v16 && (v17 = *v16) != 0LL && *v17 )
          v18 = **v17;
        else
          v18 = 0LL;
        v19 = *((_QWORD *)v1 + 5);
        v20 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v18 + 8)
                                   + 8 * (((__int64)v6 + (_QWORD)v5 - 1) & (*(_QWORD *)(v18 + 16) - 1LL)));
        JsonBuilder::erase(v19, v21, &v20);
      }
      v2 = (*((_QWORD *)v1 + 40))-- == 1LL;
      if ( v2 )
        *((_QWORD *)v1 + 39) = 0LL;
    }
  }
}
