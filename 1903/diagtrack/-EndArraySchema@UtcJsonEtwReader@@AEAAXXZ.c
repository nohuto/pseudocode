/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801C3244
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C5960 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801C3AA0 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(UtcJsonEtwReader **this)
{
  UtcJsonEtwReader *v1; // rbx
  UtcJsonEtwReader ***v2; // rdi
  UtcJsonEtwReader **v3; // rax
  UtcJsonEtwReader *v4; // rbp
  UtcJsonEtwReader *v5; // r14
  __int64 v6; // rax
  UtcJsonEtwReader *v7; // rax
  __int64 **v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *****v11; // r15
  __int64 ***v12; // rdx
  __int64 **v13; // r8
  __int64 v14; // rdx
  __int64 ***v15; // rax
  __int64 **v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int128 v20; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v21[40]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) && this[35] )
  {
    v2 = (UtcJsonEtwReader ***)this[31];
    v3 = 0LL;
    v4 = this[35];
    v5 = this[34];
    if ( v2 )
    {
      this = *v2;
      if ( *v2 )
        v3 = (UtcJsonEtwReader **)*this;
    }
    if ( v3 && (this = (UtcJsonEtwReader **)*v3) != 0LL && *this )
      v6 = *(_QWORD *)*this;
    else
      v6 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           (UtcJsonEtwReader *)this,
           (const struct JsonConstIterator *)(*(_QWORD *)(*(_QWORD *)(v6 + 8)
                                                        + 8
                                                        * (((__int64)v4 + (_QWORD)v5 - 1) & (*(_QWORD *)(v6 + 16) - 1LL)))
                                            + 16LL)) )
    {
      v7 = 0LL;
      if ( v2 && *v2 )
        v7 = **v2;
      if ( v7 && (v8 = *(__int64 ***)v7) != 0LL && *v8 )
        v9 = **v8;
      else
        v9 = 0LL;
      v10 = *((_QWORD *)v1 + 5);
      v20 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8)
                                  + 8 * (((__int64)v4 + (_QWORD)v5 - 1) & (*(_QWORD *)(v9 + 16) - 1LL)))
                      + 16LL);
      JsonBuilder::erase(v10, v21, &v20);
      v4 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 35);
      v5 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 34);
    }
    v11 = (__int64 *****)*((_QWORD *)v1 + 31);
    v12 = 0LL;
    if ( v11 && *v11 )
      v12 = **v11;
    if ( v12 && (v13 = *v12) != 0LL && *v13 )
      v14 = **v13;
    else
      v14 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v5,
           *(const struct JsonConstIterator **)(*(_QWORD *)(v14 + 8)
                                              + 8 * (((__int64)v4 + (_QWORD)v5 - 1) & (*(_QWORD *)(v14 + 16) - 1LL)))) )
    {
      v15 = 0LL;
      if ( v11 && *v11 )
        v15 = **v11;
      if ( v15 && (v16 = *v15) != 0LL && *v16 )
        v17 = **v16;
      else
        v17 = 0LL;
      v18 = *((_QWORD *)v1 + 5);
      v20 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v17 + 8)
                                 + 8 * (((__int64)v5 + (_QWORD)v4 - 1) & (*(_QWORD *)(v17 + 16) - 1LL)));
      JsonBuilder::erase(v18, v21, &v20);
    }
    if ( (*((_QWORD *)v1 + 35))-- == 1LL )
      *((_QWORD *)v1 + 34) = 0LL;
  }
}
