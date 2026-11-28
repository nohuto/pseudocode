/*
 * XREFs of NtfsLookupCachedLcn @ 0x1C0148B4C
 * Callers:
 *     NtfsLookupCachedLcnInTier @ 0x1C0010030 (NtfsLookupCachedLcnInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C0015FC4 (NtfsInsertCachedRunInTier.c)
 *     NtfsInsertCachedLcn @ 0x1C001603C (NtfsInsertCachedLcn.c)
 *     NtfsRemoveCachedLcn @ 0x1C0021AF0 (NtfsRemoveCachedLcn.c)
 * Callees:
 *     NtfsGetDelWindow @ 0x1C012ABDC (NtfsGetDelWindow.c)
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
  char v11; // r15
  unsigned __int16 v12; // r10
  __int64 v13; // r13
  unsigned __int16 v14; // si
  unsigned int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int16 v19; // r14
  char v20; // r12
  __int64 v21; // rdi
  unsigned __int16 *v22; // rax
  unsigned __int16 v23; // r8
  unsigned __int16 v24; // r9
  unsigned int v25; // edx
  int v26; // r9d
  __int64 v27; // r8
  unsigned __int16 v28; // r9
  __int64 v29; // rdx
  unsigned __int16 v30; // r9
  int v31; // eax
  unsigned __int16 v32; // dx
  __int64 DelWindow; // rax

  v7 = *(_WORD *)(a2 + 60);
  v8 = a4;
  v11 = 0;
  v12 = 0;
  if ( !v7 )
    goto LABEL_8;
  v13 = *(_QWORD *)(a2 + 8);
  while ( 1 )
  {
    v14 = v7;
    v15 = (v12 + (unsigned int)v7) >> 1;
    v16 = *(_QWORD *)(v13 + 24LL * (unsigned __int16)v15 + 8);
    if ( !v16 )
    {
      v19 = *(_WORD *)(a2 + 64);
      v20 = 0;
      v21 = *(_QWORD *)(a2 + 32);
      v22 = 0LL;
      if ( v19 )
      {
        v23 = 0;
        v24 = v19 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v25 = (v24 + (unsigned int)v23) >> 1;
            if ( (unsigned __int16)v15 >= *(_WORD *)(v21 + 4LL * (unsigned __int16)v25) )
              break;
            if ( v23 == v24 )
              goto LABEL_20;
            v24 = (v24 + (unsigned int)v23) >> 1;
          }
          v23 = (v24 + (unsigned int)v23) >> 1;
          if ( (unsigned __int16)v15 <= *(_WORD *)(v21 + 4LL * (unsigned __int16)v25 + 2) )
            break;
          v23 = v25 + 1;
          if ( (unsigned __int16)(v25 + 1) > v24 )
            goto LABEL_20;
        }
        v20 = 1;
LABEL_20:
        if ( v23 == v19 )
        {
          v23 = v19 - 1;
        }
        else if ( v23 && !v20 )
        {
          v30 = v23 - 1;
          v31 = *(unsigned __int16 *)(v21 + 4LL * v23 - 2);
          if ( (unsigned __int16)v15 > (unsigned __int16)v31
            && (unsigned __int16)(*(_WORD *)(v21 + 4LL * v23) - v15) <= (unsigned __int16)v15 - v31 )
          {
            v30 = v23;
          }
          v23 = v30;
        }
        v14 = v7;
        v22 = (unsigned __int16 *)(v21 + 4LL * v23);
      }
      v26 = v22[1];
      v27 = *v22;
      if ( v26 + 1 >= (unsigned int)*(unsigned __int16 *)(a2 + 62) )
      {
        v7 = *v22;
      }
      else if ( (_WORD)v27 )
      {
        v28 = v26 + 1;
        v7 = *v22;
        if ( a3 >= *(_QWORD *)(v13 + 24 * v27 - 24) + *(_QWORD *)(v13 + 24 * v27 - 16) )
        {
          v12 = v28;
          v7 = v14;
        }
      }
      else
      {
        v12 = v26 + 1;
      }
      goto LABEL_6;
    }
    v17 = *(_QWORD *)(v13 + 24LL * (unsigned __int16)v15);
    if ( a3 >= v17 )
      break;
    v7 = (v12 + (unsigned int)v7) >> 1;
LABEL_6:
    if ( v12 == v7 )
      goto LABEL_7;
  }
  if ( a3 >= v16 + v17 )
  {
    v12 = v15 + 1;
    goto LABEL_6;
  }
  v12 = (v12 + (unsigned int)v7) >> 1;
  v11 = 1;
LABEL_7:
  v8 = a4;
LABEL_8:
  if ( v11 )
  {
    v29 = *(_QWORD *)(a2 + 8);
    *a5 = *(_QWORD *)(v29 + 24LL * v12);
    *a6 = *(_QWORD *)(v29 + 24LL * v12 + 8);
  }
  else if ( v8 )
  {
    v32 = *(_WORD *)(a2 + 62);
    *a5 = a3;
    if ( v12 >= v32 )
      goto LABEL_48;
    if ( !*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v12 + 8) )
    {
      DelWindow = NtfsGetDelWindow(a2, v12, v12, 1, 0LL);
      v32 = *(_WORD *)(a2 + 62);
      v12 = *(_WORD *)(DelWindow + 2) + 1;
    }
    if ( v12 >= v32 )
LABEL_48:
      *a6 = 0x7FFFFFFFFFFFFFFFLL;
    else
      *a6 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * v12) - a3;
  }
  if ( a7 )
    *a7 = v12;
  return v11;
}
