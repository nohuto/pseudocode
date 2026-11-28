/*
 * XREFs of NtfsAddDelWindow @ 0x1C012A3C8
 * Callers:
 *     NtfsGrowCachedRuns @ 0x1C011101C (NtfsGrowCachedRuns.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C012A338 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsReinitializeCachedRuns @ 0x1C018F934 (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C019039C (NtfsInitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C012ABDC (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C012B700 (NtfsDeleteDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C012B8B4 (NtfsCompactCachedRuns.c)
 */

__int64 __fastcall NtfsAddDelWindow(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  char v5; // si
  int v6; // ecx
  int v7; // ebp
  int v9; // r14d
  __int64 v10; // r12
  unsigned __int64 v11; // rdi
  __int64 v12; // r15
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  _WORD *v17; // rsi
  __int64 v18; // r8

  v5 = a5;
  v6 = 0;
  v7 = a4;
  v9 = a3;
  a5 = 0;
  if ( v5 )
    v10 = *(_QWORD *)(a2 + 32);
  else
    v10 = *(_QWORD *)(a2 + 40);
  v11 = -(__int64)(v5 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  while ( 1 )
  {
    v12 = *(unsigned __int16 *)(v11 + a2 + 66);
    if ( !(_WORD)v12 )
      goto LABEL_9;
    LOBYTE(a4) = v5;
    result = NtfsGetDelWindow(a2, (unsigned __int16)v9, (unsigned __int16)v7, a4, (__int64)&a5);
    v14 = result;
    v15 = *(unsigned __int16 *)(result + 2);
    if ( v15 == v9 - 1 )
    {
      v16 = a5;
      *(_WORD *)(result + 2) = v7;
      if ( (int)v16 >= *(unsigned __int16 *)(v11 + a2 + 66) - 1 )
        return result;
      result = *(unsigned __int16 *)(result + 4);
      if ( (_DWORD)result != v7 + 1 )
        return result;
      *(_WORD *)(v14 + 2) = *(_WORD *)(v14 + 6);
      v18 = (unsigned int)(v16 + 1);
LABEL_22:
      LOBYTE(v16) = v5;
      return NtfsDeleteDelWindow(a2, v16, v18);
    }
    v16 = (unsigned int)(v7 + 1);
    v6 = a5;
    if ( *(unsigned __int16 *)result == (_DWORD)v16 )
    {
      *(_WORD *)result = v9;
      if ( !(_WORD)v6 )
        return result;
      result = *(unsigned __int16 *)(result - 2);
      if ( (_DWORD)result != v9 - 1 )
        return result;
      *(_WORD *)(v14 - 2) = v15;
      v18 = (unsigned __int16)v6;
      goto LABEL_22;
    }
    if ( (unsigned __int16)v15 >= (unsigned __int16)v9 )
      goto LABEL_10;
    LOWORD(v6) = a5 + 1;
LABEL_9:
    a5 = v6;
LABEL_10:
    if ( (_DWORD)v12 != 64 )
      break;
    NtfsCompactCachedRuns(v6, a2, (unsigned __int16)v9, (unsigned __int16)v7, v5);
    v6 = 0;
  }
  result = (unsigned __int16)v6;
  v17 = (_WORD *)(v10 + 4LL * (unsigned __int16)v6);
  if ( (unsigned __int16)v6 < (unsigned __int16)v12 )
    result = (__int64)memmove(v17 + 2, v17, 4 * (v12 - (unsigned __int16)v6));
  *v17 = v9;
  v17[1] = v7;
  ++*(_WORD *)(v11 + a2 + 66);
  return result;
}
