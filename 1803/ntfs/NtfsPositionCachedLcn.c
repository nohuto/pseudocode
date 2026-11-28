/*
 * XREFs of NtfsPositionCachedLcn @ 0x1C00B88B0
 * Callers:
 *     NtfsLookupCachedLcn @ 0x1C00B8814 (NtfsLookupCachedLcn.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsPositionCachedLcn(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // bx
  char v4; // r9
  unsigned __int16 v7; // r10
  __int64 v8; // r13
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rax
  char result; // al
  __int16 v13; // r14
  char v14; // r15
  __int64 v15; // rsi
  unsigned __int16 *v16; // rax
  unsigned __int16 v17; // r8
  unsigned __int16 v18; // r11
  unsigned int v19; // edx
  int v20; // r8d
  unsigned __int16 v21; // r11
  unsigned __int16 v22; // r8
  unsigned __int16 v23; // r11
  unsigned __int16 v24; // ax
  unsigned __int16 *v25; // [rsp+40h] [rbp+18h]

  v25 = a3;
  v3 = *(_WORD *)(a1 + 60);
  v4 = 0;
  v7 = 0;
  if ( !v3 )
    goto LABEL_9;
  v8 = *(_QWORD *)(a1 + 8);
  while ( 1 )
  {
    v9 = (v7 + (unsigned int)v3) >> 1;
    v10 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9 + 8);
    if ( !v10 )
    {
      v13 = *(_WORD *)(a1 + 64);
      v14 = 0;
      v15 = *(_QWORD *)(a1 + 32);
      v16 = 0LL;
      if ( v13 )
      {
        v17 = 0;
        v18 = v13 - 1;
        while ( 1 )
        {
          while ( 1 )
          {
            v19 = (v17 + (unsigned int)v18) >> 1;
            if ( (unsigned __int16)v9 >= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19) )
              break;
            if ( v17 == v18 )
              goto LABEL_15;
            v18 = (v17 + (unsigned int)v18) >> 1;
          }
          v17 = (v17 + (unsigned int)v18) >> 1;
          if ( (unsigned __int16)v9 <= *(_WORD *)(v15 + 4LL * (unsigned __int16)v19 + 2) )
            break;
          v17 = v19 + 1;
          if ( (unsigned __int16)(v19 + 1) > v18 )
            goto LABEL_15;
        }
        v14 = 1;
LABEL_15:
        if ( v17 == v13 )
        {
          v17 = v13 - 1;
        }
        else if ( v17 && !v14 )
        {
          v23 = v17 - 1;
          v24 = *(_WORD *)(v15 + 4LL * v17 - 2);
          if ( (unsigned __int16)v9 > v24
            && (unsigned __int16)(*(_WORD *)(v15 + 4LL * v17) - v9) <= (unsigned __int16)v9 - v24 )
          {
            v23 = v17;
          }
          v17 = v23;
        }
        v16 = (unsigned __int16 *)(v15 + 4LL * v17);
      }
      v20 = v16[1];
      v21 = *v16;
      if ( v20 + 1 < (unsigned int)*(unsigned __int16 *)(a1 + 62) )
      {
        v22 = v20 + 1;
        if ( v21 )
        {
          if ( a2 >= *(_QWORD *)(v8 + 24LL * v21 - 24) + *(_QWORD *)(v8 + 24LL * v21 - 16) )
          {
            v21 = v3;
            v7 = v22;
          }
          v3 = v21;
        }
        else
        {
          v7 = v22;
        }
      }
      else
      {
        v3 = *v16;
      }
      goto LABEL_7;
    }
    v11 = *(_QWORD *)(v8 + 24LL * (unsigned __int16)v9);
    if ( a2 < v11 )
    {
      v3 = (v7 + (unsigned int)v3) >> 1;
      goto LABEL_7;
    }
    if ( a2 < v10 + v11 )
      break;
    v7 = v9 + 1;
LABEL_7:
    if ( v7 == v3 )
      goto LABEL_8;
  }
  v7 = (v7 + (unsigned int)v3) >> 1;
  v4 = 1;
LABEL_8:
  a3 = v25;
LABEL_9:
  result = v4;
  *a3 = v7;
  return result;
}
