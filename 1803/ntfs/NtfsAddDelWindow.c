/*
 * XREFs of NtfsAddDelWindow @ 0x1C00B70FC
 * Callers:
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C00B7068 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsGrowCachedRuns @ 0x1C01191B4 (NtfsGrowCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C013CE9C (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C013D964 (NtfsInitializeCachedRuns.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsGetDelWindow @ 0x1C00B7868 (NtfsGetDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x1C0114FFC (NtfsCompactCachedRuns.c)
 *     NtfsDeleteDelWindow @ 0x1C0115270 (NtfsDeleteDelWindow.c)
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
  unsigned __int16 v7; // bp
  __int64 v10; // r12
  unsigned __int64 v11; // rdi
  unsigned __int16 v12; // r15
  __int64 result; // rax
  __int64 v14; // r8
  int v15; // r10d
  int v16; // r9d
  __int64 v17; // rdx
  unsigned __int16 v18; // dx
  unsigned __int16 *v19; // rsi
  unsigned __int16 v20; // cx
  __int64 v21; // r8

  v5 = a5;
  v6 = 0;
  v7 = a4;
  if ( (_BYTE)a5 )
    v10 = *(_QWORD *)(a2 + 32);
  else
    v10 = *(_QWORD *)(a2 + 40);
  v11 = -(__int64)((_BYTE)a5 != 0) & 0xFFFFFFFFFFFFFFFEuLL;
  while ( 1 )
  {
    v12 = *(_WORD *)(v11 + a2 + 66);
    if ( !v12 )
    {
      v18 = 0;
      a5 = 0;
      goto LABEL_9;
    }
    LOBYTE(a4) = v5;
    result = NtfsGetDelWindow(a2, a3, v7, a4, (__int64)&a5);
    v14 = result;
    v15 = a3 - 1;
    v16 = *(unsigned __int16 *)(result + 2);
    if ( v16 == v15 )
    {
      v17 = a5;
      *(_WORD *)(result + 2) = v7;
      if ( (int)v17 >= *(unsigned __int16 *)(v11 + a2 + 66) - 1 )
        return result;
      result = *(unsigned __int16 *)(result + 4);
      if ( (_DWORD)result != v7 + 1 )
        return result;
      *(_WORD *)(v14 + 2) = *(_WORD *)(v14 + 6);
      v21 = (unsigned int)(v17 + 1);
LABEL_22:
      LOBYTE(v17) = v5;
      return NtfsDeleteDelWindow(a2, v17, v21);
    }
    v6 = *(unsigned __int16 *)result;
    v17 = (unsigned int)v7 + 1;
    if ( v6 == (_DWORD)v17 )
    {
      v20 = a5;
      *(_WORD *)result = a3;
      if ( !v20 )
        return result;
      result = *(unsigned __int16 *)(result - 2);
      if ( (_DWORD)result != v15 )
        return result;
      *(_WORD *)(v14 - 2) = v16;
      v21 = v20;
      goto LABEL_22;
    }
    v18 = a5;
    if ( (unsigned __int16)v16 < a3 )
      v18 = ++a5;
LABEL_9:
    if ( v12 != 64 )
      break;
    NtfsCompactCachedRuns(v6, a2, a3, v7, v5);
    v6 = 0;
  }
  result = v18;
  v19 = (unsigned __int16 *)(v10 + 4LL * v18);
  if ( v18 < v12 )
    result = (__int64)memmove(v19 + 2, (const void *)(v10 + 4LL * v18), 4LL * (v12 - v18));
  *v19 = a3;
  v19[1] = v7;
  ++*(_WORD *)(v11 + a2 + 66);
  return result;
}
