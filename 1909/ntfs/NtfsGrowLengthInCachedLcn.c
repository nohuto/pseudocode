/*
 * XREFs of NtfsGrowLengthInCachedLcn @ 0x1C00EDB20
 * Callers:
 *     NtfsInsertCachedLcn @ 0x1C000DB68 (NtfsInsertCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C013E798 (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C013EA88 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C013EDC0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsGrowLengthInCachedLcn(__int64 a1, __int64 a2, __int64 *a3, __int16 a4)
{
  int v4; // ecx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // r8
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // r10
  _WORD *v17; // rdx
  __int16 v18; // r8
  unsigned __int16 v19; // r11
  unsigned __int16 v20; // r9
  __int64 v21; // rax
  __int64 v22; // r9
  _WORD *DelWindow; // rax
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v25; // [rsp+78h] [rbp+48h] BYREF

  v24 = a1;
  v4 = *((unsigned __int16 *)a3 + 8);
  result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
  if ( v4 < (int)result )
  {
    result = *(_QWORD *)(a2 + 16);
    v9 = (unsigned __int16)(v4 + 1);
    LOWORD(v24) = v9;
    if ( *(_WORD *)(result + 2 * v9) != 0xFFFF )
      goto LABEL_3;
    LODWORD(v9) = *(unsigned __int16 *)(NtfsGetDelWindow(a2, (unsigned __int16)v9, (unsigned __int16)v9, 0, 0LL) + 2);
    result = (unsigned int)*(unsigned __int16 *)(a2 + 62) - 1;
    if ( (int)v9 < (int)result )
    {
      LOWORD(v9) = v9 + 1;
      LOWORD(v24) = v9;
      goto LABEL_3;
    }
  }
  LOWORD(v9) = -1;
  LOWORD(v24) = -1;
LABEL_3:
  if ( (_WORD)v9 == 0xFFFF )
    return result;
  result = *(_QWORD *)(a2 + 16);
  v10 = a3[1];
  v11 = 3LL * *(unsigned __int16 *)(result + 2LL * (unsigned __int16)v9);
  v12 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(v12 + 8 * v11 + 8) >= v10 )
  {
    if ( *(_QWORD *)(v12 + 8 * v11 + 8) != v10 )
      return result;
    result = *a3;
    if ( *(_QWORD *)(v12 + 8 * v11) >= *a3 )
      return result;
  }
  v13 = NtfsPositionCachedLcnByLength(a2, v10, (_DWORD)a3, (unsigned int)&v24, 1, (__int64)&v25);
  v14 = *(_QWORD *)(a2 + 16);
  if ( v13 )
  {
    v15 = v25;
    if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(v14 + 2LL * v25)) <= *a3 )
      goto LABEL_12;
  }
  else
  {
    v15 = v25;
  }
  --v15;
LABEL_12:
  if ( *(_WORD *)(v14 + 2LL * v15) == 0xFFFF )
  {
    DelWindow = (_WORD *)NtfsGetDelWindow(a2, v15, v15, 0, 0LL);
    v14 = *(_QWORD *)(a2 + 16);
    v15 = *DelWindow - 1;
  }
  memmove(
    (void *)(v14 + 2LL * *((unsigned __int16 *)a3 + 8)),
    (const void *)(v14 + 2LL * *((unsigned __int16 *)a3 + 8) + 2),
    2 * (v15 - (unsigned __int64)*((unsigned __int16 *)a3 + 8)));
  v16 = *((_WORD *)a3 + 8);
  v17 = 0LL;
  if ( v16 < v15 )
  {
    v18 = v24;
    v19 = v24;
    do
    {
      v20 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v16);
      if ( v20 == 0xFFFF )
      {
        if ( v17 )
        {
          v17 += 2;
          LOWORD(v24) = ++v18;
        }
        else
        {
          v21 = NtfsGetDelWindow(a2, (unsigned __int16)(v16 + 1), (unsigned __int16)(v16 + 1), 0, (__int64)&v24);
          v18 = v24;
          v17 = (_WORD *)v21;
          v19 = v24;
        }
        --*v17;
        v16 = --v17[1];
      }
      else
      {
        *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * v20 + 16) = v16;
      }
      ++v16;
    }
    while ( v16 < v15 );
    if ( v17 && v19 )
    {
      v22 = *(_QWORD *)(a2 + 40);
      if ( *(unsigned __int16 *)(v22 + 4LL * v19 - 2) == *(unsigned __int16 *)(v22 + 4LL * v19) - 1 )
      {
        *(_WORD *)(v22 + 4LL * v19 - 2) = *(_WORD *)(v22 + 4LL * v19 + 2);
        NtfsDeleteDelWindow(a2, 0LL, v19);
      }
    }
  }
  result = *(_QWORD *)(a2 + 16);
  *(_WORD *)(result + 2LL * v15) = a4;
  *((_WORD *)a3 + 8) = v15;
  return result;
}
