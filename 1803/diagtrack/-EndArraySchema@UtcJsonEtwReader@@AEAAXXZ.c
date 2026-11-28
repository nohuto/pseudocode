/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180168700
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016B330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180169254 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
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
  UtcJsonEtwReader *v14; // rdi
  __int64 **v15; // r8
  __int64 v16; // rdx
  __int64 ***v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v22[40]; // [rsp+30h] [rbp-28h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 80) )
  {
    if ( this[45] || this[46] )
    {
      v2 = this[33] == (UtcJsonEtwReader *)1;
      this[33] = (UtcJsonEtwReader *)((char *)this[33] - 1);
      if ( v2 )
        this[32] = 0LL;
    }
    if ( this[38] )
    {
      v3 = (UtcJsonEtwReader ***)this[34];
      v4 = 0LL;
      v5 = this[38];
      v6 = this[37];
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
        v21 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8)
                                    + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v10 + 16) - 1LL)))
                        + 16LL);
        JsonBuilder::erase(v11, v22, &v21);
        v5 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 38);
        v6 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 37);
      }
      v12 = (__int64 *****)*((_QWORD *)v1 + 34);
      v13 = 0LL;
      v14 = v5;
      if ( v12 && *v12 )
        v13 = **v12;
      if ( v13 && (v15 = *v13) != 0LL && *v15 )
        v16 = **v15;
      else
        v16 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v6,
             *(const struct JsonConstIterator **)(*(_QWORD *)(v16 + 8)
                                                + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v16 + 16) - 1LL)))) )
      {
        v17 = 0LL;
        if ( v12 && *v12 )
          v17 = **v12;
        if ( v17 && (v18 = *v17) != 0LL && *v18 )
          v19 = **v18;
        else
          v19 = 0LL;
        v20 = *((_QWORD *)v1 + 5);
        v21 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v19 + 8)
                                   + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v19 + 16) - 1LL)));
        JsonBuilder::erase(v20, v22, &v21);
        v14 = (UtcJsonEtwReader *)*((_QWORD *)v1 + 38);
      }
      *((_QWORD *)v1 + 38) = (char *)v14 - 1;
      if ( v14 == (UtcJsonEtwReader *)1 )
        *((_QWORD *)v1 + 37) = 0LL;
    }
  }
}
