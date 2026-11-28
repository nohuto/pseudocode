/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x18022DE98
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800CD590 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18010BF2C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x18010CA50 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(__int64 ****this)
{
  UtcJsonEtwReader *v1; // rbx
  __int64 *****v2; // rdi
  UtcJsonEtwReader **v3; // rax
  __int64 ***v4; // rsi
  __int64 ***v5; // rbp
  __int64 v6; // r14
  __int64 **v7; // rax
  __int64 ***v8; // rax
  __int64 **v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx
  UtcJsonEtwReader **v12; // rdi
  __int64 ***v13; // rax
  __int64 v14; // rsi
  __int64 **v15; // rcx
  __int64 v16; // rax
  UtcJsonEtwReader *v17; // rcx
  UtcJsonEtwReader **v18; // rax
  __int64 v19; // rdx
  __int64 ***v20; // rax
  __int64 **v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rcx
  __int128 v25; // [rsp+20h] [rbp-28h] BYREF
  __int128 v26; // [rsp+30h] [rbp-18h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 74) && this[35] )
  {
    v2 = (__int64 *****)this[31];
    v3 = 0LL;
    v4 = this[35];
    v5 = this[34];
    if ( v2 )
    {
      this = *v2;
      if ( *v2 )
        v3 = (UtcJsonEtwReader **)*this;
    }
    v6 = (__int64)v5 + (_QWORD)v4 - 1;
    if ( v3 && (this = (__int64 ****)*v3) != 0LL && *this )
      v7 = **this;
    else
      v7 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           (UtcJsonEtwReader *)this,
           (__int64 **)(v7[1][v6 & ((unsigned __int64)v7[2] - 1)] + 16)) )
    {
      v8 = 0LL;
      if ( v2 && *v2 )
        v8 = **v2;
      if ( v8 && (v9 = *v8) != 0LL && *v9 )
        v10 = **v9;
      else
        v10 = 0LL;
      v11 = (_QWORD *)*((_QWORD *)v1 + 5);
      v25 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 8 * (v6 & (*(_QWORD *)(v10 + 16) - 1LL))) + 16LL);
      JsonBuilder::erase(v11, &v26, (__int64)&v25);
      v4 = (__int64 ***)*((_QWORD *)v1 + 35);
      v5 = (__int64 ***)*((_QWORD *)v1 + 34);
    }
    v12 = (UtcJsonEtwReader **)*((_QWORD *)v1 + 31);
    v13 = 0LL;
    if ( v12 && *v12 )
      v13 = *(__int64 ****)*v12;
    v14 = (__int64)v4 + (_QWORD)v5 - 1;
    if ( v13 && (v15 = *v13) != 0LL && *v15 )
      v16 = **v15;
    else
      v16 = 0LL;
    v17 = *(UtcJsonEtwReader **)(*(_QWORD *)(v16 + 8) + 8 * (v14 & (*(_QWORD *)(v16 + 16) - 1LL)));
    if ( *((_BYTE *)v17 + 33) )
    {
      v18 = 0LL;
      if ( v12 )
      {
        v17 = *v12;
        if ( *v12 )
          v18 = *(UtcJsonEtwReader ***)v17;
      }
      if ( v18 && (v17 = *v18) != 0LL && *(_QWORD *)v17 )
        v19 = **(_QWORD **)v17;
      else
        v19 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v17,
             *(__int64 ***)(*(_QWORD *)(v19 + 8) + 8 * (v14 & (*(_QWORD *)(v19 + 16) - 1LL)))) )
      {
        v20 = 0LL;
        if ( v12 && *v12 )
          v20 = *(__int64 ****)*v12;
        if ( v20 && (v21 = *v20) != 0LL && *v21 )
          v22 = **v21;
        else
          v22 = 0LL;
        v23 = (_QWORD *)*((_QWORD *)v1 + 5);
        v25 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v22 + 8) + 8 * (v14 & (*(_QWORD *)(v22 + 16) - 1LL)));
        JsonBuilder::erase(v23, &v26, (__int64)&v25);
      }
    }
    if ( (*((_QWORD *)v1 + 35))-- == 1LL )
      *((_QWORD *)v1 + 34) = 0LL;
  }
}
