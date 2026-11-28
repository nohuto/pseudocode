/*
 * XREFs of NtfsBuildCorruptionDesc_BadClusters @ 0x1C01A939C
 * Callers:
 *     NtfsAttachCorruption_BadClusters @ 0x1C01A6EE4 (NtfsAttachCorruption_BadClusters.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_BadClusters(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // rbp
  unsigned __int8 v11; // si
  __int64 v14; // rdi
  int v15; // r12d
  unsigned int v16; // r14d
  __int64 result; // rax
  __int64 v18; // rcx

  v9 = *a1;
  v11 = a5;
  v14 = *a1 + 24;
  v15 = 2 * a5 + 42;
  v16 = v15 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v16);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v9 )
    {
      v9 = *a1;
      v14 = *a1 + 24;
    }
    *(_DWORD *)(v9 + 4) = v16;
    *(_DWORD *)v14 = 5;
    *(_DWORD *)(v14 + 4) = v15;
    *(_QWORD *)(v14 + 8) = a3;
    *(_DWORD *)(v14 + 16) = a4;
    *(_BYTE *)(v14 + 20) = 0;
    *(_BYTE *)(v14 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v14 + 22), Src, 2LL * a5);
      v11 = *(_BYTE *)(v14 + 21);
    }
    v18 = 2 * (unsigned int)v11 + 14;
    *(_QWORD *)(v18 + v14 + 8) = a7;
    *(_QWORD *)(v18 + v14 + 16) = a8;
    *(_DWORD *)(v18 + v14 + 24) = a9;
    return 0LL;
  }
  return result;
}
