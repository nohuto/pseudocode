/*
 * XREFs of NtfsBuildCorruptionDesc_IndexCycle @ 0x1C01A967C
 * Callers:
 *     NtfsAttachCorruption_IndexCycle @ 0x1C01A797C (NtfsAttachCorruption_IndexCycle.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexCycle(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned int a7,
        void *a8)
{
  __int64 v8; // r15
  unsigned __int8 v10; // bp
  __int64 v12; // r13
  __int64 v13; // rdi
  unsigned int v14; // r12d
  __int64 result; // rax
  __int64 v16; // rsi
  __int64 v17; // rsi
  int v19; // [rsp+70h] [rbp+28h]

  v8 = *a1;
  v10 = a5;
  v12 = *a1;
  v13 = *a1 + 24;
  v14 = 2 * (a5 + 4 * a7) + 26 + *(_DWORD *)a1 + 24 - *a1;
  v19 = 2 * (a5 + 4 * a7) + 26;
  result = NtfsResizeCorruptionBuffer(a1, v14);
  if ( (int)result >= 0 )
  {
    v16 = *a1;
    if ( v16 == v8 )
    {
      v16 = v8;
    }
    else
    {
      v12 = v16;
      v13 = v16 + 24;
    }
    *(_DWORD *)(v12 + 4) = v14;
    v17 = v16 + 24;
    *(_DWORD *)(v13 + 4) = v19;
    *(_DWORD *)v13 = 19;
    *(_QWORD *)(v13 + 8) = a3;
    *(_DWORD *)(v13 + 16) = a4;
    *(_BYTE *)(v13 + 20) = 0;
    *(_BYTE *)(v13 + 21) = v10;
    if ( v10 )
    {
      memmove((void *)(v17 + 22), Src, 2LL * v10);
      v10 = *(_BYTE *)(v13 + 21);
    }
    *(_DWORD *)(2 * (unsigned int)v10 + 14 + v13 + 8) = a7;
    if ( a7 )
      memmove((void *)(v17 + 2 * (unsigned int)*(unsigned __int8 *)(v13 + 21) + 18 + 8LL), a8, 8LL * a7);
    return 0LL;
  }
  return result;
}
