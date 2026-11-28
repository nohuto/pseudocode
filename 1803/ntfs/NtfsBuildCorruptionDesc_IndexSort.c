/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSort @ 0x1C01A9A8C
 * Callers:
 *     NtfsAttachCorruption_IndexSort @ 0x1C01A8174 (NtfsAttachCorruption_IndexSort.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSort(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8)
{
  __int64 v8; // rbp
  unsigned __int8 v10; // si
  __int64 v12; // r15
  __int64 v13; // rdi
  int v14; // r13d
  unsigned int v15; // r14d
  __int64 result; // rax
  __int64 v17; // rcx

  v8 = *a1;
  v10 = a5;
  v12 = *a1;
  v13 = *a1 + 24;
  v14 = 2 * a5 + 34;
  v15 = v14 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  if ( (int)result >= 0 )
  {
    v17 = *a1;
    if ( *a1 == v8 )
    {
      v17 = v8;
    }
    else
    {
      v12 = *a1;
      v13 = v17 + 24;
    }
    *(_DWORD *)(v12 + 4) = v15;
    *(_DWORD *)v13 = 18;
    *(_DWORD *)(v13 + 4) = v14;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v17 + 46), Src, 2LL * a5);
      v10 = *(_BYTE *)(v13 + 21);
    }
    *(_QWORD *)(2 * (unsigned int)v10 + 14 + v13 + 8) = a7;
    *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v13 + 21) + 22 + v13 + 8) = a8;
    return 0LL;
  }
  return result;
}
