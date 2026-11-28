/*
 * XREFs of NtfsShrinkLengthInCachedLcn @ 0x1C013E530
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C000D9BC (NtfsRemoveCachedLcn.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C013E798 (NtfsGetDelWindow.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C013EA88 (NtfsPositionCachedLcnByLength.c)
 *     NtfsDeleteDelWindow @ 0x1C013EDC0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsShrinkLengthInCachedLcn(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int16 v12; // di
  __int64 v13; // rcx
  unsigned __int16 v14; // r10
  _WORD *v15; // rdx
  __int64 v16; // r8
  unsigned __int16 v17; // r9
  __int64 v18; // rax
  __int64 DelWindow; // rax
  __int64 v20; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int16 v21; // [rsp+80h] [rbp+50h] BYREF

  v20 = a1;
  result = *(unsigned __int16 *)(a3 + 16);
  if ( !(_WORD)result )
  {
LABEL_4:
    LOWORD(v8) = -1;
    LOWORD(v20) = -1;
    goto LABEL_5;
  }
  v8 = (unsigned __int16)(result - 1);
  result = *(_QWORD *)(a2 + 16);
  LOWORD(v20) = v8;
  if ( *(_WORD *)(result + 2 * v8) == 0xFFFF )
  {
    result = NtfsGetDelWindow(a2, (unsigned __int16)v8, (unsigned __int16)v8, 0, 0LL);
    if ( *(_WORD *)result )
    {
      LOWORD(v8) = *(_WORD *)result - 1;
      LOWORD(v20) = v8;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
LABEL_5:
  if ( (_WORD)v8 != 0xFFFF )
  {
    result = *(_QWORD *)(a2 + 16);
    v9 = *(_QWORD *)(a3 + 8);
    v10 = 3LL * *(unsigned __int16 *)(result + 2LL * (unsigned __int16)v8);
    v11 = *(_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(v11 + 8 * v10 + 8) > v9
      || *(_QWORD *)(v11 + 8 * v10 + 8) == v9 && (result = *(_QWORD *)a3, *(_QWORD *)(v11 + 8 * v10) > *(_QWORD *)a3) )
    {
      if ( (unsigned __int8)NtfsPositionCachedLcnByLength(a2, v9, a3, (unsigned int)&v20, 0, (__int64)&v21) )
      {
        v12 = v21;
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 2LL * v21)) < *(_QWORD *)a3 )
          v12 = v21 + 1;
      }
      else
      {
        v12 = v21;
      }
      v13 = *(_QWORD *)(a2 + 16);
      if ( *(_WORD *)(v13 + 2LL * v12) == 0xFFFF )
      {
        DelWindow = NtfsGetDelWindow(a2, v12, v12, 0, 0LL);
        v13 = *(_QWORD *)(a2 + 16);
        v12 = *(_WORD *)(DelWindow + 2) + 1;
      }
      memmove(
        (void *)(v13 + 2LL * v12 + 2),
        (const void *)(v13 + 2LL * v12),
        2 * (*(unsigned __int16 *)(a3 + 16) - (unsigned __int64)v12));
      v14 = v12 + 1;
      v15 = 0LL;
      if ( (unsigned __int16)(v12 + 1) <= *(_WORD *)(a3 + 16) )
      {
        v16 = (unsigned __int16)v20;
        do
        {
          v17 = *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * v14);
          if ( v17 == 0xFFFF )
          {
            if ( v15 )
            {
              v15 += 2;
              LOWORD(v16) = v16 + 1;
              LOWORD(v20) = v16;
            }
            else
            {
              v18 = NtfsGetDelWindow(a2, (unsigned __int16)(v14 - 1), (unsigned __int16)(v14 - 1), 0, (__int64)&v20);
              v16 = (unsigned __int16)v20;
              v15 = (_WORD *)v18;
            }
            ++*v15;
            v14 = ++v15[1];
          }
          else
          {
            *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * v17 + 16) = v14;
          }
          ++v14;
        }
        while ( v14 <= *(_WORD *)(a3 + 16) );
        if ( v15
          && (unsigned int)(unsigned __int16)v16 + 1 < *(unsigned __int16 *)(a2 + 66)
          && (unsigned __int16)v15[1] == (unsigned __int16)v15[2] - 1 )
        {
          LOWORD(v16) = v16 + 1;
          v15[1] = v15[3];
          NtfsDeleteDelWindow(a2, 0LL, v16);
        }
      }
      result = *(_QWORD *)(a2 + 16);
      *(_WORD *)(result + 2LL * v12) = a4;
      *(_WORD *)(a3 + 16) = v12;
    }
  }
  return result;
}
