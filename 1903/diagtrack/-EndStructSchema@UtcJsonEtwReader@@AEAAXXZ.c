/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801C345C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C7210 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801C3AA0 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(__int64 ****this)
{
  UtcJsonEtwReader *v1; // rbx
  unsigned __int64 *v2; // rsi
  UtcJsonEtwReader **v3; // rax
  __int64 *****v4; // rdi
  __int64 ***v5; // rbp
  __int64 ***v6; // r14
  __int64 **v7; // rax
  __int64 ***v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 ***v13; // rax
  __int64 v14; // r8
  __int64 **v15; // rcx
  __int64 v16; // rax
  UtcJsonEtwReader **v17; // rax
  UtcJsonEtwReader *v18; // rcx
  __int64 v19; // rdx
  __int64 ***v20; // rax
  __int64 **v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int128 v25; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v26[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) && this[35] )
  {
    v2 = (unsigned __int64 *)(this + 31);
    v3 = 0LL;
    v4 = (__int64 *****)this[31];
    v5 = this[35];
    v6 = this[34];
    if ( v4 )
    {
      this = *v4;
      if ( *v4 )
        v3 = (UtcJsonEtwReader **)*this;
    }
    if ( v3 && (this = (__int64 ****)*v3) != 0LL && *this )
      v7 = **this;
    else
      v7 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           (UtcJsonEtwReader *)this,
           (const struct JsonConstIterator *)(v7[1][((unsigned __int64)v5 + (_QWORD)v6 - 1) & ((unsigned __int64)v7[2]
                                                                                             - 1)]
                                            + 16)) )
    {
      v8 = 0LL;
      if ( v4 && *v4 )
        v8 = **v4;
      if ( v8 && (v9 = *v8) != 0LL && *v9 )
        v10 = **v9;
      else
        v10 = 0LL;
      v11 = *((_QWORD *)v1 + 5);
      v25 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8)
                                  + 8 * (((__int64)v5 + (_QWORD)v6 - 1) & (*(_QWORD *)(v10 + 16) - 1LL)))
                      + 16LL);
      JsonBuilder::erase(v11, v26, &v25);
      v5 = (__int64 ***)*((_QWORD *)v1 + 35);
      v6 = (__int64 ***)*((_QWORD *)v1 + 34);
    }
    v12 = *v2;
    v13 = 0LL;
    if ( *v2 && *(_QWORD *)v12 )
      v13 = **(__int64 *****)v12;
    v14 = (__int64)v5 + (_QWORD)v6 - 1;
    if ( v13 && (v15 = *v13) != 0LL && *v15 )
      v16 = **v15;
    else
      v16 = 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v16 + 8) + 8 * (v14 & (*(_QWORD *)(v16 + 16) - 1LL))) + 33LL) )
    {
      v17 = 0LL;
      v18 = (UtcJsonEtwReader *)(v12 & -(__int64)(v2 != 0LL));
      if ( v18 && *(_QWORD *)v18 )
        v17 = **(UtcJsonEtwReader ****)v18;
      if ( v17 && (v18 = *v17) != 0LL && *(_QWORD *)v18 )
        v19 = **(_QWORD **)v18;
      else
        v19 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v18,
             *(const struct JsonConstIterator **)(*(_QWORD *)(v19 + 8) + 8 * (v14 & (*(_QWORD *)(v19 + 16) - 1LL)))) )
      {
        v20 = 0LL;
        if ( v12 && *(_QWORD *)v12 )
          v20 = **(__int64 *****)v12;
        if ( v20 && (v21 = *v20) != 0LL && *v21 )
          v22 = **v21;
        else
          v22 = 0LL;
        v23 = *((_QWORD *)v1 + 5);
        v25 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v22 + 8)
                                   + 8
                                   * ((*((_QWORD *)v1 + 35) + *((_QWORD *)v1 + 34) - 1LL) & (*(_QWORD *)(v22 + 16) - 1LL)));
        JsonBuilder::erase(v23, v26, &v25);
      }
    }
    if ( (*((_QWORD *)v1 + 35))-- == 1LL )
      *((_QWORD *)v1 + 34) = 0LL;
  }
}
