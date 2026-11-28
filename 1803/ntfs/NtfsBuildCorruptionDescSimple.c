/*
 * XREFs of NtfsBuildCorruptionDescSimple @ 0x1C01A92D8
 * Callers:
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01AA75C (NtfsBuildCorruptionSimple.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescSimple(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, void *Src)
{
  size_t v5; // rbx
  __int16 v6; // r14
  __int64 v8; // rbp
  __int64 v9; // r13
  __int64 v10; // rsi
  unsigned int v11; // r12d
  __int64 result; // rax
  __int64 v13; // rcx
  bool v14; // zf

  v5 = a4;
  v6 = a2;
  if ( a2 > 0x13 || a4 && !Src )
    return 3221225485LL;
  v8 = *a1;
  v9 = *a1;
  v10 = *a1 + 24;
  v11 = a4 + 8 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v11);
  if ( (int)result >= 0 )
  {
    v13 = *a1;
    v14 = *a1 == v8;
    if ( *a1 != v8 )
    {
      v9 = *a1;
      v10 = v13 + 24;
    }
    *(_DWORD *)(v9 + 4) = v11;
    if ( v14 )
      v13 = v8;
    *(_DWORD *)(v10 + 4) = v5 + 8;
    *(_WORD *)v10 = v6;
    *(_WORD *)(v10 + 2) = 0;
    if ( (_DWORD)v5 )
      memmove((void *)(v13 + 32), Src, v5);
    return 0LL;
  }
  return result;
}
