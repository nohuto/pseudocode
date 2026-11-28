/*
 * XREFs of NtfsAddDelWindow @ 0x1C013DF94
 * Callers:
 *     NtfsGrowCachedRuns @ 0x1C013D964 (NtfsGrowCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C013DB14 (NtfsReinitializeCachedRuns.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C013DF00 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInitializeCachedRuns @ 0x1C015CAD8 (NtfsInitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsCompactCachedRuns @ 0x1C013DC80 (NtfsCompactCachedRuns.c)
 *     NtfsGetDelWindow @ 0x1C013E798 (NtfsGetDelWindow.c)
 *     NtfsDeleteDelWindow @ 0x1C013EDC0 (NtfsDeleteDelWindow.c)
 */

__int64 __fastcall NtfsAddDelWindow(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  char v5; // si
  __int64 v6; // rcx
  unsigned __int16 v7; // bp
  __int64 v10; // r12
  unsigned __int64 v11; // rdi
  unsigned __int16 v12; // r15
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // r10d
  int v16; // r9d
  __int64 v17; // rdx
  unsigned __int16 *v18; // rsi
  __int64 v19; // r8

  v5 = a5;
  v6 = 0LL;
  v7 = a4;
  if ( (_BYTE)a5 )
    v10 = a2[4];
  else
    v10 = a2[5];
  v11 = -(__int64)((_BYTE)a5 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  while ( 1 )
  {
    v12 = *(_WORD *)((char *)a2 + v11 + 66);
    if ( !v12 )
      goto LABEL_9;
    LOBYTE(a4) = v5;
    result = NtfsGetDelWindow((_DWORD)a2, a3, v7, a4, (__int64)&a5);
    v14 = result;
    v15 = a3 - 1;
    v16 = *(unsigned __int16 *)(result + 2);
    if ( v16 == v15 )
    {
      v17 = a5;
      *(_WORD *)(result + 2) = v7;
      if ( (int)v17 >= *(unsigned __int16 *)((char *)a2 + v11 + 66) - 1 )
        return result;
      result = *(unsigned __int16 *)(result + 4);
      if ( (_DWORD)result != v7 + 1 )
        return result;
      *(_WORD *)(v14 + 2) = *(_WORD *)(v14 + 6);
      v19 = (unsigned int)(v17 + 1);
LABEL_22:
      LOBYTE(v17) = v5;
      return NtfsDeleteDelWindow(a2, v17, v19);
    }
    v17 = (unsigned int)v7 + 1;
    v6 = a5;
    if ( *(unsigned __int16 *)result == (_DWORD)v17 )
    {
      *(_WORD *)result = a3;
      if ( !(_WORD)v6 )
        return result;
      result = *(unsigned __int16 *)(result - 2);
      if ( (_DWORD)result != v15 )
        return result;
      *(_WORD *)(v14 - 2) = v16;
      v19 = (unsigned __int16)v6;
      goto LABEL_22;
    }
    if ( (unsigned __int16)v16 >= a3 )
      goto LABEL_10;
    LOWORD(v6) = a5 + 1;
LABEL_9:
    a5 = v6;
LABEL_10:
    if ( v12 != 64 )
      break;
    NtfsCompactCachedRuns(v6, a2, a3, v7, v5);
    v6 = 0LL;
  }
  result = (unsigned __int16)v6;
  v18 = (unsigned __int16 *)(v10 + 4LL * (unsigned __int16)v6);
  if ( (unsigned __int16)v6 < v12 )
    result = (__int64)memmove(
                        v18 + 2,
                        (const void *)(v10 + 4LL * (unsigned __int16)v6),
                        4 * (v12 - (unsigned __int64)(unsigned __int16)v6));
  *v18 = a3;
  v18[1] = v7;
  ++*(_WORD *)((char *)a2 + v11 + 66);
  return result;
}
