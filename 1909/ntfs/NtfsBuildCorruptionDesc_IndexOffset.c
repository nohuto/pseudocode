/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01D6918
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01D4F40 (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01DA868 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  __int64 v10; // rbp
  unsigned __int8 v12; // si
  __int64 v15; // rdi
  int v16; // r12d
  unsigned int v17; // r14d
  __int64 result; // rax

  v10 = *a1;
  v12 = a5;
  v15 = *a1 + 24;
  v16 = 2 * a5 + 46;
  v17 = v16 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v17);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v10 )
    {
      v10 = *a1;
      v15 = *a1 + 24;
    }
    *(_DWORD *)(v10 + 4) = v17;
    *(_DWORD *)v15 = 12;
    *(_DWORD *)(v15 + 4) = v16;
    *(_QWORD *)(v15 + 8) = a3;
    *(_DWORD *)(v15 + 16) = a4;
    *(_BYTE *)(v15 + 20) = 0;
    *(_BYTE *)(v15 + 21) = a5;
    if ( a5 )
    {
      memmove((void *)(v15 + 22), Src, 2LL * a5);
      v12 = *(_BYTE *)(v15 + 21);
    }
    *(_QWORD *)(v15 + 2LL * v12 + 30) = -1LL;
    *(_QWORD *)(v15 + 2LL * v12 + 22) = a7;
    *(_DWORD *)(v15 + 2LL * v12 + 38) = a9;
    *(_DWORD *)(v15 + 2LL * *(unsigned __int8 *)(v15 + 21) + 42) = a10;
    return 0LL;
  }
  return result;
}
