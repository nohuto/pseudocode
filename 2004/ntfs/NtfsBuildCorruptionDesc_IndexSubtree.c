/*
 * XREFs of NtfsBuildCorruptionDesc_IndexSubtree @ 0x1C01FF74C
 * Callers:
 *     NtfsAttachCorruption_IndexSubtree @ 0x1C01FE03C (NtfsAttachCorruption_IndexSubtree.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C0203430 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexSubtree(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        unsigned __int16 a7,
        void *a8)
{
  __int64 v8; // r14
  __int64 v10; // rsi
  __int64 v12; // rbp
  unsigned int v13; // r12d
  __int64 v14; // rdi
  __int64 result; // rax
  __int64 v16; // rax
  int v18; // [rsp+70h] [rbp+28h]

  v8 = *a1;
  v10 = a5;
  v12 = *a1 + 24;
  v13 = a7 + 2 * (a5 + 12) + *(_DWORD *)a1 + 24 - *a1;
  v18 = a7 + 2 * (a5 + 12);
  v14 = v12;
  result = NtfsResizeCorruptionBuffer(a1, v13);
  if ( (int)result >= 0 )
  {
    v16 = *a1;
    if ( *a1 != v8 )
    {
      v12 = v16 + 24;
      v8 = *a1;
      v14 = v16 + 24;
    }
    *(_DWORD *)(v8 + 4) = v13;
    *(_DWORD *)(v14 + 4) = v18;
    *(_DWORD *)(v14 + 16) = a4;
    *(_DWORD *)v14 = 11;
    *(_QWORD *)(v14 + 8) = a3;
    *(_BYTE *)(v14 + 20) = 0;
    *(_BYTE *)(v14 + 21) = v10;
    if ( (_BYTE)v10 )
    {
      memmove((void *)(v12 + 22), Src, 2 * v10);
      LOBYTE(v10) = *(_BYTE *)(v14 + 21);
    }
    *(_WORD *)(v14 + 2LL * (unsigned __int8)v10 + 22) = a7;
    if ( a7 )
      memmove((void *)(v12 + 2LL * *(unsigned __int8 *)(v14 + 21) + 24), a8, a7);
    return 0LL;
  }
  return result;
}
