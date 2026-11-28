/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C0111BD0
 * Callers:
 *     NtfsLookupCachedLcn @ 0x1C0111B34 (NtfsLookupCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r11
  char v4; // r10
  unsigned __int16 v7; // r9
  __int64 v8; // r13
  unsigned __int16 v9; // bp
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  char result; // al
  __int16 v14; // r14
  char v15; // r15
  __int64 v16; // rsi
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // bx
  unsigned int v20; // edx
  int v21; // ebx
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // bx
  unsigned __int16 v24; // bx
  unsigned __int16 v25; // ax
  unsigned __int16 *v26; // [rsp+48h] [rbp+18h]

  v26 = a3;
  v3 = *(_WORD *)(a1 + 60);
  v4 = 0;
  v7 = 0;
  if ( !v3 )
    goto LABEL_9;
  v8 = *(_QWORD *)(a1 + 8);
  while ( 1 )
  {
    v9 = v3;
    v10 = (v7 + (unsigned int)v3) >> 1;
    v11 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v10 + 8);
    if ( !v11 )
    {
      v14 = *(_WORD *)(a1 + 64);
      v15 = 0;
      v16 = *(_QWORD *)(a1 + 32);
      v17 = 0LL;
      if ( v14 )
      {
        v18 = 0;
        v19 = v14 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v20 = (v18 + (unsigned int)v19) >> 1;
            if ( (unsigned __int16)v10 >= *(_WORD *)(v16 + 4LL * (unsigned __int16)v20) )
              break;
            if ( v18 == v19 )
              goto LABEL_15;
            v19 = (v18 + (unsigned int)v19) >> 1;
          }
          v18 = (v18 + (unsigned int)v19) >> 1;
          if ( (unsigned __int16)v10 <= *(_WORD *)(v16 + 4LL * (unsigned __int16)v20 + 2) )
            break;
          v18 = v20 + 1;
          if ( (unsigned __int16)(v20 + 1) > v19 )
            goto LABEL_15;
        }
        v15 = 1;
LABEL_15:
        if ( v18 == v14 )
        {
          v18 = v14 - 1;
        }
        else if ( v18 && !v15 )
        {
          v24 = v18 - 1;
          v25 = *(_WORD *)(v16 + 4LL * v18 - 2);
          if ( (unsigned __int16)v10 > v25
            && (unsigned __int16)(*(_WORD *)(v16 + 4LL * v18) - v10) <= (unsigned __int16)v10 - v25 )
          {
            v24 = v18;
          }
          v18 = v24;
        }
        v9 = v3;
        v17 = (unsigned __int16 *)(v16 + 4LL * v18);
      }
      v21 = v17[1];
      v22 = *v17;
      if ( v21 + 1 < (unsigned int)*(unsigned __int16 *)(a1 + 62) )
      {
        if ( v22 )
        {
          v23 = v21 + 1;
          v3 = *v17;
          if ( a2 >= *(_QWORD *)(v8 + 24LL * v22 - 24) + *(_QWORD *)(v8 + 24LL * v22 - 16) )
          {
            v7 = v23;
            v3 = v9;
          }
        }
        else
        {
          v7 = v21 + 1;
        }
      }
      else
      {
        v3 = *v17;
      }
      goto LABEL_7;
    }
    v12 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v10);
    if ( a2 < v12 )
    {
      v3 = (v7 + (unsigned int)v3) >> 1;
      goto LABEL_7;
    }
    if ( a2 < v11 + v12 )
      break;
    v7 = v10 + 1;
LABEL_7:
    if ( v7 == v3 )
      goto LABEL_8;
  }
  v7 = (v7 + (unsigned int)v3) >> 1;
  v4 = 1;
LABEL_8:
  a3 = v26;
LABEL_9:
  result = v4;
  *a3 = v7;
  return result;
}
