/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x18016A4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x180169254 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180194D50 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(__int64 ****this, const struct _EVENT_RECORD *a2)
{
  UtcJsonEtwReader *v2; // r15
  char *v3; // rdi
  UtcJsonEtwReader **v4; // rax
  __int64 *****v5; // rbx
  __int64 ***v6; // rsi
  __int64 ***v7; // rbp
  __int64 **v8; // rax
  __int64 ***v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // r14
  __int64 ***v14; // rcx
  __int64 ***v15; // rbx
  __int64 v16; // r9
  __int64 *v17; // rdx
  __int64 v18; // rdx
  UtcJsonEtwReader *v19; // rcx
  UtcJsonEtwReader ***v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rdx
  __int64 ***v23; // rax
  __int64 **v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int128 v27; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v28[40]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (UtcJsonEtwReader *)this;
  if ( this[38] )
  {
    v3 = (char *)(this + 34);
    v4 = 0LL;
    v5 = (__int64 *****)this[34];
    v6 = this[38];
    v7 = this[37];
    if ( v5 )
    {
      this = *v5;
      if ( *v5 )
        v4 = (UtcJsonEtwReader **)*this;
    }
    if ( v4 && (this = (__int64 ****)*v4) != 0LL && *this )
      v8 = **this;
    else
      v8 = 0LL;
    if ( UtcJsonEtwReader::IsEmptyJsonObject(
           (UtcJsonEtwReader *)this,
           (JsonBuilder **)(v8[1][((unsigned __int64)v7 + (_QWORD)v6 - 1) & ((unsigned __int64)v8[2] - 1)] + 16)) )
    {
      v9 = 0LL;
      if ( v5 && *v5 )
        v9 = **v5;
      if ( v9 && (v10 = *v9) != 0LL && *v10 )
        v11 = **v10;
      else
        v11 = 0LL;
      v12 = *((_QWORD *)v2 + 5);
      v27 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8)
                                  + 8 * (((__int64)v7 + (_QWORD)v6 - 1) & (*(_QWORD *)(v11 + 16) - 1LL)))
                      + 16LL);
      JsonBuilder::erase(v12, v28, &v27);
      v6 = (__int64 ***)*((_QWORD *)v3 + 4);
      v7 = (__int64 ***)*((_QWORD *)v3 + 3);
    }
    v13 = *(_QWORD *)v3;
    v14 = 0LL;
    v15 = v6;
    if ( *(_QWORD *)v3 && *(_QWORD *)v13 )
      v14 = **(__int64 *****)v13;
    v16 = (__int64)v7 + (_QWORD)v6 - 1;
    if ( v14 && *v14 && (v17 = **v14) != 0LL )
      v18 = *v17;
    else
      v18 = 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 8 * (v16 & (*(_QWORD *)(v18 + 16) - 1LL))) + 33LL) )
    {
      v19 = 0LL;
      v20 = (UtcJsonEtwReader ***)(v13 & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
      if ( v20 && *v20 )
        v19 = **v20;
      if ( v19 && *(_QWORD *)v19 && (v21 = **(__int64 ***)v19) != 0LL )
        v22 = *v21;
      else
        v22 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v19,
             *(JsonBuilder ***)(*(_QWORD *)(v22 + 8) + 8 * (v16 & (*(_QWORD *)(v22 + 16) - 1LL)))) )
      {
        v23 = 0LL;
        if ( v13 && *(_QWORD *)v13 )
          v23 = **(__int64 *****)v13;
        if ( v23 && (v24 = *v23) != 0LL && *v24 )
          v25 = **v24;
        else
          v25 = 0LL;
        v26 = *((_QWORD *)v2 + 5);
        v27 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v25 + 8)
                                   + 8
                                   * ((*((_QWORD *)v3 + 4) + *((_QWORD *)v3 + 3) - 1LL) & (*(_QWORD *)(v25 + 16) - 1LL)));
        JsonBuilder::erase(v26, v28, &v27);
        v15 = (__int64 ***)*((_QWORD *)v3 + 4);
      }
    }
    *((_QWORD *)v3 + 4) = (char *)v15 - 1;
    if ( v15 == (__int64 ***)1 )
      *((_QWORD *)v3 + 3) = 0LL;
  }
}
