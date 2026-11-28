/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x1801BC140
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1801C0470 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z @ 0x1801BCB1C (-IsEmptyJsonObject@UtcJsonEtwReader@@AEAA_NAEBVJsonConstIterator@@@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801EFFB8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(__int64 ****this)
{
  UtcJsonEtwReader *v1; // rbx
  char *v2; // r8
  __int64 ***v3; // rax
  unsigned __int64 v4; // rdx
  __int64 ***v5; // r9
  __int64 ***v6; // r11
  __int64 v7; // r10
  __int64 **v8; // rcx
  __int64 v9; // rax
  __int64 ***v10; // rax
  __int64 *****v11; // rcx
  __int64 **v12; // rcx
  __int64 v13; // rax
  __int64 ***v14; // rax
  __int64 **v15; // rcx
  __int64 v16; // rax
  unsigned __int64 *v17; // rsi
  UtcJsonEtwReader **v18; // rax
  __int64 *****v19; // rdi
  __int64 v20; // rbp
  __int64 v21; // r14
  __int64 **v22; // rax
  __int64 ***v23; // rax
  __int64 **v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  __int64 ***v28; // rax
  __int64 v29; // r8
  __int64 **v30; // rcx
  __int64 v31; // rax
  UtcJsonEtwReader **v32; // rax
  UtcJsonEtwReader *v33; // rcx
  __int64 v34; // rdx
  __int64 ***v35; // rax
  __int64 **v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int128 v40; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v41[24]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (UtcJsonEtwReader *)this;
  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 84) )
  {
    if ( this[47] || this[48] )
    {
      v2 = (char *)(this + 31);
      v3 = 0LL;
      v4 = (unsigned __int64)this[31];
      v5 = this[35];
      v6 = this[34];
      if ( v4 && *(_QWORD *)v4 )
        v3 = **(__int64 *****)v4;
      v7 = (__int64)v5 + (_QWORD)v6 - 1;
      if ( v3 && (v8 = *v3) != 0LL && *v8 )
        v9 = **v8;
      else
        v9 = 0LL;
      this = *(__int64 *****)(*(_QWORD *)(v9 + 8) + 8 * (v7 & (*(_QWORD *)(v9 + 16) - 1LL)));
      if ( *((_DWORD *)this + 4) )
      {
        v10 = 0LL;
        v11 = (__int64 *****)(v4 & -(__int64)(v2 != 0LL));
        if ( v11 && *v11 )
          v10 = **v11;
        if ( v10 && (v12 = *v10) != 0LL && *v12 )
          v13 = **v12;
        else
          v13 = 0LL;
        this = *(__int64 *****)(*(_QWORD *)(v13 + 8) + 8 * (v7 & (*(_QWORD *)(v13 + 16) - 1LL)));
        if ( *((_DWORD *)this + 4) == 2 )
        {
          v14 = 0LL;
          if ( v4 && *(_QWORD *)v4 )
            v14 = **(__int64 *****)v4;
          if ( v14 && (v15 = *v14) != 0LL && *v15 )
            v16 = **v15;
          else
            v16 = 0LL;
          this = *(__int64 *****)(*(_QWORD *)(v16 + 8)
                                + 8 * (((__int64)v6 + (_QWORD)v5 - 1) & (*(_QWORD *)(v16 + 16) - 1LL)));
          *((_DWORD *)this + 4) = 3;
        }
      }
      else
      {
        *((_QWORD *)v1 + 35) = (char *)v5 - 1;
        if ( v5 == (__int64 ***)1 )
          *((_QWORD *)v1 + 34) = 0LL;
      }
    }
    if ( *((_QWORD *)v1 + 40) )
    {
      v17 = (unsigned __int64 *)((char *)v1 + 288);
      v18 = 0LL;
      v19 = (__int64 *****)*((_QWORD *)v1 + 36);
      v20 = *((_QWORD *)v1 + 40);
      v21 = *((_QWORD *)v1 + 39);
      if ( v19 )
      {
        this = *v19;
        if ( *v19 )
          v18 = (UtcJsonEtwReader **)*this;
      }
      if ( v18 && (this = (__int64 ****)*v18) != 0LL && *this )
        v22 = **this;
      else
        v22 = 0LL;
      if ( UtcJsonEtwReader::IsEmptyJsonObject(
             (UtcJsonEtwReader *)this,
             (const struct JsonConstIterator *)(v22[1][(v21 + v20 - 1) & ((unsigned __int64)v22[2] - 1)] + 16)) )
      {
        v23 = 0LL;
        if ( v19 && *v19 )
          v23 = **v19;
        if ( v23 && (v24 = *v23) != 0LL && *v24 )
          v25 = **v24;
        else
          v25 = 0LL;
        v26 = *((_QWORD *)v1 + 5);
        v40 = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 8 * ((v21 + v20 - 1) & (*(_QWORD *)(v25 + 16) - 1LL)))
                        + 16LL);
        JsonBuilder::erase(v26, v41, &v40);
        v20 = *((_QWORD *)v1 + 40);
        v21 = *((_QWORD *)v1 + 39);
      }
      v27 = *v17;
      v28 = 0LL;
      if ( *v17 && *(_QWORD *)v27 )
        v28 = **(__int64 *****)v27;
      v29 = v21 + v20 - 1;
      if ( v28 && (v30 = *v28) != 0LL && *v30 )
        v31 = **v30;
      else
        v31 = 0LL;
      if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v31 + 8) + 8 * (v29 & (*(_QWORD *)(v31 + 16) - 1LL))) + 33LL) )
      {
        v32 = 0LL;
        v33 = (UtcJsonEtwReader *)(v27 & -(__int64)(v17 != 0LL));
        if ( v33 && *(_QWORD *)v33 )
          v32 = **(UtcJsonEtwReader ****)v33;
        if ( v32 && (v33 = *v32) != 0LL && *(_QWORD *)v33 )
          v34 = **(_QWORD **)v33;
        else
          v34 = 0LL;
        if ( UtcJsonEtwReader::IsEmptyJsonObject(
               v33,
               *(const struct JsonConstIterator **)(*(_QWORD *)(v34 + 8) + 8 * (v29 & (*(_QWORD *)(v34 + 16) - 1LL)))) )
        {
          v35 = 0LL;
          if ( v27 && *(_QWORD *)v27 )
            v35 = **(__int64 *****)v27;
          if ( v35 && (v36 = *v35) != 0LL && *v36 )
            v37 = **v36;
          else
            v37 = 0LL;
          v38 = *((_QWORD *)v1 + 5);
          v40 = *(_OWORD *)*(_QWORD *)(*(_QWORD *)(v37 + 8)
                                     + 8
                                     * ((*((_QWORD *)v1 + 40) + *((_QWORD *)v1 + 39) - 1LL) & (*(_QWORD *)(v37 + 16)
                                                                                             - 1LL)));
          JsonBuilder::erase(v38, v41, &v40);
        }
      }
      if ( (*((_QWORD *)v1 + 40))-- == 1LL )
        *((_QWORD *)v1 + 39) = 0LL;
    }
  }
}
