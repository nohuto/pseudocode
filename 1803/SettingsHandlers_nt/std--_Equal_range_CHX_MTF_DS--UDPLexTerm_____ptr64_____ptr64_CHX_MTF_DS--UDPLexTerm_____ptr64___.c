/*
 * XREFs of std::_Equal_range_CHX_MTF_DS::UDPLexTerm_____ptr64_____ptr64_CHX_MTF_DS::UDPLexTerm_____ptr64___int64__lambda_d115db4a87d62e703288f4a26161580d___ @ 0x1802579EC
 * Callers:
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025AD80 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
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
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r9
  __int64 v10; // r12
  __int64 v11; // r14
  unsigned __int16 *v12; // rax
  __int64 v13; // rbx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // rsi
  unsigned __int16 *v17; // rax
  int v18; // edx
  int v19; // ecx
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rbp
  unsigned __int16 *v24; // rdx
  __int64 v25; // rax
  int v26; // esi
  int v27; // ecx
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // r9
  __int64 v31; // r8
  unsigned __int16 *v32; // rsi
  __int64 v33; // rdi
  unsigned __int16 *v34; // rcx
  int v35; // r11d
  int v36; // edx
  char v37; // cl
  __int64 v38; // rax

  v4 = a2;
  v5 = (a3 - a2) >> 3;
  if ( v5 <= 0 )
  {
LABEL_14:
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
    v12 = (unsigned __int16 *)(v11 + *(_QWORD *)v10);
    v13 = v8 - (_QWORD)v12;
    do
    {
      v14 = *(unsigned __int16 *)((char *)v12 + v13);
      v15 = *v12 - v14;
      if ( v15 )
        break;
      ++v12;
    }
    while ( v14 );
    if ( v15 >= 0 )
      break;
    v4 = v10 + 8;
    v5 += -1 - v9;
LABEL_13:
    if ( v5 <= 0 )
      goto LABEL_14;
  }
  v16 = *(unsigned __int16 *)(v7 + 2);
  v17 = (unsigned __int16 *)(v7 + v16);
  do
  {
    v18 = *(unsigned __int16 *)((char *)v17 + v11 + *(_QWORD *)v10 - (v7 + v16));
    v19 = *v17 - v18;
    if ( v19 )
      break;
    ++v17;
  }
  while ( v18 );
  if ( v19 < 0 )
  {
    v5 /= 2LL;
    goto LABEL_13;
  }
  v21 = v4;
  if ( v9 > 0 )
  {
    v22 = v7 + v16;
    do
    {
      v23 = v9 / 2;
      v24 = (unsigned __int16 *)(*(_QWORD *)(v21 + 8 * (v9 / 2))
                               + *(unsigned __int16 *)(*(_QWORD *)(v21 + 8 * (v9 / 2)) + 2LL));
      v25 = v22 - (_QWORD)v24;
      do
      {
        v26 = *(unsigned __int16 *)((char *)v24 + v25);
        v27 = *v24 - v26;
        if ( v27 )
          break;
        ++v24;
      }
      while ( v26 );
      if ( v27 >= 0 )
      {
        v28 = 0;
        v9 /= 2LL;
      }
      else
      {
        v28 = 1;
        v9 += -1 - v23;
      }
      v29 = v21 + 8 * (v23 + 1);
      if ( !v28 )
        v29 = v21;
      v21 = v29;
    }
    while ( v9 > 0 );
  }
  v30 = v10 + 8;
  v31 = (8 * v5 - (8 * (v5 / 2) + 8)) >> 3;
  if ( v31 > 0 )
  {
    v32 = (unsigned __int16 *)(v7 + *(unsigned __int16 *)(v7 + 2));
    do
    {
      v33 = v31 / 2;
      v34 = v32;
      do
      {
        v35 = *(unsigned __int16 *)((char *)v34
                                  + *(_QWORD *)(v30 + 8 * (v31 / 2))
                                  + *(unsigned __int16 *)(*(_QWORD *)(v30 + 8 * (v31 / 2)) + 2LL)
                                  - (_QWORD)v32);
        v36 = *v34 - v35;
        if ( v36 )
          break;
        ++v34;
      }
      while ( v35 );
      if ( v36 >= 0 )
      {
        v37 = 0;
        v31 += -1 - v33;
      }
      else
      {
        v37 = 1;
        v31 /= 2LL;
      }
      v38 = v30 + 8 * (v33 + 1);
      if ( v37 )
        v38 = v30;
      v30 = v38;
    }
    while ( v31 > 0 );
  }
  *a1 = v21;
  a1[1] = v30;
  return a1;
}
