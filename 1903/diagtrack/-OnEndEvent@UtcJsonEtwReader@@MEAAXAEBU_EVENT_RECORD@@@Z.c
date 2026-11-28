/*
 * XREFs of ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x1801C4AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801C3AA0 (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::OnEndEvent(__int64 ****this, const struct _EVENT_RECORD *a2)
{
  UtcJsonEtwReader *v2; // rbx
  unsigned __int64 *v3; // rsi
  UtcJsonEtwReader **v4; // rax
  __int64 *****v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 **v8; // rax
  __int64 ***v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  __int64 ***v14; // rax
  __int64 v15; // r8
  __int64 **v16; // rcx
  __int64 v17; // rax
  UtcJsonEtwReader **v18; // rax
  UtcJsonEtwReader *v19; // rcx
  __int64 v20; // rdx
  __int64 ***v21; // rax
  __int64 **v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int128 v26; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v27[16]; // [rsp+50h] [rbp-18h] BYREF

  v2 = (UtcJsonEtwReader *)this;
  if ( this[45] && *((_BYTE *)this + 308) )
  {
    *(_QWORD *)&v26 = L"privTags";
    *((_QWORD *)&v26 + 1) = 8LL;
    JsonBuilder::AddValue(
      (unsigned int)this[5],
      (unsigned int)v27,
      0,
      (_DWORD)this + 216,
      (__int64)&v26,
      246,
      8,
      (__int64)(this + 45));
  }
  if ( *((_QWORD *)v2 + 35) )
  {
    v3 = (unsigned __int64 *)((char *)v2 + 248);
    v4 = 0LL;
    v5 = (__int64 *****)*((_QWORD *)v2 + 31);
    v6 = *((_QWORD *)v2 + 35);
    v7 = *((_QWORD *)v2 + 34);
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
           (JsonBuilder **)(v8[1][(v7 + v6 - 1) & ((unsigned __int64)v8[2] - 1)] + 16)) )
    {
      v9 = 0LL;
      if ( v5 && *v5 )
        v9 = **v5;
      if ( v9 && (v10 = *v9) != 0LL && *v10 )
        v11 = **v10;
      else
        v11 = 0LL;
      v12 = *((_QWORD *)v2 + 5);
      v26 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 8 * ((v7 + v6 - 1) & (*(_QWORD *)(v11 + 16) - 1LL))) + 16LL);
      JsonBuilder::erase(v12, v27, &v26);
      v6 = *((_QWORD *)v2 + 35);
      v7 = *((_QWORD *)v2 + 34);
    }
    v13 = *v3;
    v14 = 0LL;
    if ( *v3 && *(_QWORD *)v13 )
      v14 = **(__int64 *****)v13;
    v15 = v7 + v6 - 1;
    if ( v14 && (v16 = *v14) != 0LL && *v16 )
      v17 = **v16;
    else
      v17 = 0LL;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 8 * (v15 & (*(_QWORD *)(v17 + 16) - 1LL))) + 33LL) )
    {
      v18 = 0LL;
      v19 = (UtcJsonEtwReader *)(v13 & -(__int64)(v3 != 0LL));
      if ( v19 && *(_QWORD *)v19 )
        v18 = **(UtcJsonEtwReader ****)v19;
      if ( v18 && (v19 = *v18) != 0LL && *(_QWORD *)v19 )
        v20 = **(_QWORD **)v19;
      else
        v20 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             v19,
             *(JsonBuilder ***)(*(_QWORD *)(v20 + 8) + 8 * (v15 & (*(_QWORD *)(v20 + 16) - 1LL)))) )
      {
        v21 = 0LL;
        if ( v13 && *(_QWORD *)v13 )
          v21 = **(__int64 *****)v13;
        if ( v21 && (v22 = *v21) != 0LL && *v22 )
          v23 = **v22;
        else
          v23 = 0LL;
        v24 = *((_QWORD *)v2 + 5);
        v26 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v23 + 8)
                                   + 8
                                   * ((*((_QWORD *)v2 + 35) + *((_QWORD *)v2 + 34) - 1LL) & (*(_QWORD *)(v23 + 16) - 1LL)));
        JsonBuilder::erase(v24, v27, &v26);
      }
    }
    if ( (*((_QWORD *)v2 + 35))-- == 1LL )
      *((_QWORD *)v2 + 34) = 0LL;
  }
  *((_QWORD *)v2 + 48) = 0LL;
  *((_QWORD *)v2 + 44) = 0LL;
  *((_QWORD *)v2 + 42) = 0LL;
  *((_QWORD *)v2 + 43) = 0LL;
  *((_QWORD *)v2 + 47) = 0LL;
}
