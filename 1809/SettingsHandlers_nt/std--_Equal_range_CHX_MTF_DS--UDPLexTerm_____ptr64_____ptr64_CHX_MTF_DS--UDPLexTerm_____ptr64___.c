/*
 * XREFs of std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x180257CF8
 * Callers:
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025B100 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v4; // r11
  __int64 v5; // r8
  __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // rbp
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  unsigned __int16 v14; // cx
  int v15; // eax
  __int64 v16; // rdi
  unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  unsigned __int16 v19; // cx
  int v20; // eax
  __int64 v22; // rsi
  __int64 v23; // r14
  unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // rdi
  unsigned __int16 *v31; // rcx
  __int64 v32; // r11
  unsigned __int16 v33; // dx
  int v34; // eax

  v4 = a2;
  v5 = (a3 - a2) >> 3;
  if ( v5 <= 0 )
  {
LABEL_18:
    *a1 = v4;
    a1[1] = v4;
    return a1;
  }
  v7 = *a4;
  v8 = *a4 + *(unsigned __int16 *)(*a4 + 2);
  while ( 1 )
  {
    v9 = v5 / 2;
    v10 = v4 + 8 * (v5 / 2);
    v11 = *(unsigned __int16 *)(*(_QWORD *)v10 + 2LL);
    v12 = (unsigned __int16 *)(*(_QWORD *)v10 + v11);
    v13 = v8 - (_QWORD)v12;
    while ( 1 )
    {
      v14 = *v12;
      if ( *v12 != *(unsigned __int16 *)((char *)v12 + v13) )
        break;
      ++v12;
      if ( !v14 )
      {
        v15 = 0;
        goto LABEL_8;
      }
    }
    v15 = v14 < *(unsigned __int16 *)((char *)v12 + v13) ? -1 : 1;
LABEL_8:
    if ( v15 >= 0 )
      break;
    v4 = v10 + 8;
    v5 += -1 - v9;
LABEL_17:
    if ( v5 <= 0 )
      goto LABEL_18;
  }
  v16 = *(unsigned __int16 *)(v7 + 2);
  v17 = (unsigned __int16 *)(v7 + v16);
  v18 = *(_QWORD *)v10 + v11 - (v7 + v16);
  while ( 1 )
  {
    v19 = *v17;
    if ( *v17 != *(unsigned __int16 *)((char *)v17 + v18) )
      break;
    ++v17;
    if ( !v19 )
    {
      v20 = 0;
      goto LABEL_15;
    }
  }
  v20 = v19 < *(unsigned __int16 *)((char *)v17 + v18) ? -1 : 1;
LABEL_15:
  if ( v20 < 0 )
  {
    v5 /= 2LL;
    goto LABEL_17;
  }
  v22 = v4;
  while ( v9 > 0 )
  {
    v23 = v22 + 8 * (v9 / 2);
    v24 = (unsigned __int16 *)(*(_QWORD *)v23 + *(unsigned __int16 *)(*(_QWORD *)v23 + 2LL));
    v25 = v7 + v16 - (_QWORD)v24;
    while ( 1 )
    {
      v26 = *v24;
      if ( *v24 != *(unsigned __int16 *)((char *)v24 + v25) )
        break;
      ++v24;
      if ( !v26 )
      {
        v27 = 0;
        goto LABEL_26;
      }
    }
    v27 = v26 < *(unsigned __int16 *)((char *)v24 + v25) ? -1 : 1;
LABEL_26:
    if ( v27 >= 0 )
    {
      v9 /= 2LL;
    }
    else
    {
      v22 = v23 + 8;
      v9 += -1 - v9 / 2;
    }
  }
  v28 = v10 + 8;
  v29 = (8 * v5 - (8 * (v5 / 2) + 8)) >> 3;
  while ( v29 > 0 )
  {
    v30 = v28 + 8 * (v29 / 2);
    v31 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
    v32 = *(_QWORD *)v30 + *(unsigned __int16 *)(*(_QWORD *)v30 + 2LL) - (_QWORD)v31;
    while ( 1 )
    {
      v33 = *v31;
      if ( *v31 != *(unsigned __int16 *)((char *)v31 + v32) )
        break;
      ++v31;
      if ( !v33 )
      {
        v34 = 0;
        goto LABEL_36;
      }
    }
    v34 = v33 < *(unsigned __int16 *)((char *)v31 + v32) ? -1 : 1;
LABEL_36:
    if ( v34 < 0 )
    {
      v29 /= 2LL;
    }
    else
    {
      v28 = v30 + 8;
      v29 += -1 - v29 / 2;
    }
  }
  *a1 = v22;
  a1[1] = v28;
  return a1;
}
