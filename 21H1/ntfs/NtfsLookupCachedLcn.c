/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C0118E1C
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0014780 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001EBDC (NtfsInsertCachedRunInTier.c)
 *     NtfsInsertCachedLcn @ 0x1C001EC54 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x1C0026570 (NtfsLookupCachedLcnInTier.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C0140D5C (NtfsGetDelWindow.c)
 */

char __fastcall NtfsLookupCachedLcn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        _QWORD *a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  unsigned __int16 v7; // r11
  char v8; // al
  int v9; // r9d
  char v12; // r15
  unsigned __int16 v13; // r10
  __int64 v14; // r13
  unsigned __int16 v15; // si
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int16 v20; // r14
  char v21; // r12
  __int64 v22; // rdi
  unsigned __int16 *v23; // rax
  unsigned __int16 v24; // r8
  unsigned __int16 v25; // r9
  unsigned int v26; // edx
  int v27; // r9d
  __int64 v28; // r8
  unsigned __int16 v29; // r9
  __int64 v30; // rdx
  unsigned __int16 v31; // r9
  int v32; // eax
  unsigned __int16 v33; // dx
  __int64 DelWindow; // rax

  v7 = *(_WORD *)(a2 + 60);
  v8 = a4;
  v9 = 0;
  v12 = 0;
  v13 = 0;
  if ( !v7 )
    goto LABEL_8;
  v14 = *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    v15 = v7;
    v16 = (v13 + (unsigned int)v7) >> 1;
    v17 = *(_QWORD *)(v14 + 24LL * (unsigned __int16)v16 + 8);
    if ( !v17 )
    {
      v20 = *(_WORD *)(a2 + 64);
      v21 = 0;
      v22 = *(_QWORD *)(a2 + 32);
      v23 = 0LL;
      if ( v20 )
      {
        v24 = 0;
        v25 = v20 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v26 = (v25 + (unsigned int)v24) >> 1;
            if ( (unsigned __int16)v16 >= *(_WORD *)(v22 + 4LL * (unsigned __int16)v26) )
              break;
            if ( v24 == v25 )
              goto LABEL_20;
            v25 = (v25 + (unsigned int)v24) >> 1;
          }
          v24 = (v25 + (unsigned int)v24) >> 1;
          if ( (unsigned __int16)v16 <= *(_WORD *)(v22 + 4LL * (unsigned __int16)v26 + 2) )
            break;
          v24 = v26 + 1;
          if ( (unsigned __int16)(v26 + 1) > v25 )
            goto LABEL_20;
        }
        v21 = 1;
LABEL_20:
        if ( v24 == v20 )
        {
          v24 = v20 - 1;
        }
        else if ( v24 && !v21 )
        {
          v31 = v24 - 1;
          v32 = *(unsigned __int16 *)(v22 + 4LL * v24 - 2);
          if ( (unsigned __int16)v16 > (unsigned __int16)v32
            && (unsigned __int16)(*(_WORD *)(v22 + 4LL * v24) - v16) <= (unsigned __int16)v16 - v32 )
          {
            v31 = v24;
          }
          v24 = v31;
        }
        v15 = v7;
        v23 = (unsigned __int16 *)(v22 + 4LL * v24);
      }
      v27 = v23[1];
      v28 = *v23;
      if ( v27 + 1 >= (unsigned int)*(unsigned __int16 *)(a2 + 62) )
      {
        v7 = *v23;
      }
      else if ( (_WORD)v28 )
      {
        v29 = v27 + 1;
        v7 = *v23;
        if ( a3 >= *(_QWORD *)(v14 + 24 * v28 - 24) + *(_QWORD *)(v14 + 24 * v28 - 16) )
        {
          v13 = v29;
          v7 = v15;
        }
      }
      else
      {
        v13 = v27 + 1;
      }
      v9 = 0;
      goto LABEL_6;
    }
    v18 = *(_QWORD *)(v14 + 24LL * (unsigned __int16)v16);
    if ( a3 >= v18 )
      break;
    v7 = (v13 + (unsigned int)v7) >> 1;
LABEL_6:
    if ( v13 == v7 )
      goto LABEL_7;
  }
  if ( a3 >= v17 + v18 )
  {
    v13 = v16 + 1;
    goto LABEL_6;
  }
  v13 = (v13 + (unsigned int)v7) >> 1;
  v12 = 1;
LABEL_7:
  v8 = a4;
LABEL_8:
  if ( v12 )
  {
    v30 = *(_QWORD *)(a2 + 8);
    *a5 = *(_QWORD *)(v30 + 24LL * v13);
    *a6 = *(_QWORD *)(v30 + 24LL * v13 + 8);
  }
  else if ( v8 )
  {
    v33 = *(_WORD *)(a2 + 62);
    *a5 = a3;
    if ( v13 >= v33 )
      goto LABEL_48;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v13 + 8) )
    {
      LOBYTE(v9) = 1;
      DelWindow = NtfsGetDelWindow(a2, v13, v13, v9, 0LL);
      v33 = *(_WORD *)(a2 + 62);
      v13 = *(_WORD *)(DelWindow + 2) + 1;
    }
    if ( v13 >= v33 )
LABEL_48:
      *a6 = 0x7FFFFFFFFFFFFFFFLL;
    else
      *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v13) - a3;
  }
  if ( a7 )
    *a7 = v13;
  return v12;
}
