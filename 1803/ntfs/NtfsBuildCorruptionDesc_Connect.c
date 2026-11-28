/*
 * XREFs of NtfsBuildCorruptionDesc_Connect @ 0x1C01A948C
 * Callers:
 *     NtfsAttachCorruption_Connect @ 0x1C01A7450 (NtfsAttachCorruption_Connect.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_Connect(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src,
        __int64 *a7,
        int a8,
        _QWORD *a9)
{
  __int64 v9; // r14
  unsigned __int8 v11; // bp
  __int64 v13; // r13
  __int64 v14; // rdi
  unsigned int v15; // r15d
  __int64 result; // rax
  __int64 v17; // rsi
  __int64 v18; // rcx
  int v20; // [rsp+70h] [rbp+28h]

  v9 = *a1;
  v11 = a5;
  v13 = *a1;
  v14 = *a1 + 24;
  v20 = 2 * a5 + 42;
  v15 = v20 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v15);
  v17 = 0LL;
  if ( (int)result >= 0 )
  {
    v18 = *a1;
    if ( *a1 == v9 )
    {
      v18 = v9;
    }
    else
    {
      v13 = *a1;
      v14 = v18 + 24;
    }
    *(_DWORD *)(v13 + 4) = v15;
    *(_DWORD *)(v14 + 4) = v20;
    *(_DWORD *)(v14 + 16) = a4;
    *(_DWORD *)v14 = 15;
    *(_QWORD *)(v14 + 8) = a3;
    *(_BYTE *)(v14 + 20) = 0;
    *(_BYTE *)(v14 + 21) = v11;
    if ( v11 )
    {
      memmove((void *)(v18 + 46), Src, 2LL * v11);
      v11 = *(_BYTE *)(v14 + 21);
    }
    if ( a7 )
      v17 = *a7;
    *(_QWORD *)(2 * (unsigned int)v11 + 14 + v14 + 8) = v17;
    *(_DWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v14 + 21) + 22 + v14 + 8) = 1;
    result = 0LL;
    *(_QWORD *)(2 * (unsigned int)*(unsigned __int8 *)(v14 + 21) + 26 + v14 + 8) = *a9;
  }
  return result;
}
