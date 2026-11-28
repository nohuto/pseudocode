/*
 * XREFs of ?EndArraySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1800BCCEC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800BC7B0 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18011926C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180119D90 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndArraySchema(__int64 ****this)
{
  UtcJsonEtwReader *v1; // rbx
  __int64 *****v2; // rdi
  UtcJsonEtwReader **v3; // rax
  __int64 ***v4; // rsi
  __int64 ***v5; // rbp
  __int64 v6; // r14
  __int64 **v7; // rax
  UtcJsonEtwReader *v8; // rcx
  __int64 ***v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  UtcJsonEtwReader **v13; // rdi
  UtcJsonEtwReader **v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rdx
  __int64 ***v17; // rax
  __int64 **v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v23[24]; // [rsp+30h] [rbp-18h] BYREF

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
           (const struct JsonConstIterator *)(v7[1][v6 & ((unsigned __int64)v7[2] - 1)] + 16)) )
    {
      v9 = 0LL;
      if ( v2 && *v2 )
        v9 = **v2;
      if ( v9 && (v10 = *v9) != 0LL && *v10 )
        v11 = **v10;
      else
        v11 = 0LL;
      v12 = *((_QWORD *)v1 + 5);
      v22 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8 * (v6 & (*(_QWORD *)(v11 + 16) - 1LL))) + 16LL);
      JsonBuilder::erase(v12, v23, &v22);
      v4 = (__int64 ***)*((_QWORD *)v1 + 35);
      v5 = (__int64 ***)*((_QWORD *)v1 + 34);
    }
    v13 = (UtcJsonEtwReader **)*((_QWORD *)v1 + 31);
    v14 = 0LL;
    if ( v13 )
    {
      v8 = *v13;
      if ( *v13 )
        v14 = *(UtcJsonEtwReader ***)v8;
    }
    v15 = (__int64)v4 + (_QWORD)v5 - 1;
    if ( v14 && (v8 = *v14) != 0LL && *(_QWORD *)v8 )
      v16 = **(_QWORD **)v8;
    else
      v16 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           v8,
           *(const struct JsonConstIterator **)(*(_QWORD *)(v16 + 8) + 8 * (v15 & (*(_QWORD *)(v16 + 16) - 1LL)))) )
    {
      v17 = 0LL;
      if ( v13 && *v13 )
        v17 = *(__int64 ****)*v13;
      if ( v17 && (v18 = *v17) != 0LL && *v18 )
        v19 = **v18;
      else
        v19 = 0LL;
      v20 = *((_QWORD *)v1 + 5);
      v22 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v19 + 8) + 8 * (v15 & (*(_QWORD *)(v19 + 16) - 1LL)));
      JsonBuilder::erase(v20, v23, &v22);
    }
    if ( (*((_QWORD *)v1 + 35))-- == 1LL )
      *((_QWORD *)v1 + 34) = 0LL;
  }
}
