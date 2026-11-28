/*
 * XREFs of NtfsBuildCorruptionDescSimple @ 0x1C01D7230
 * Callers:
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsBuildCorruptionSimple @ 0x1C01D8644 (NtfsBuildCorruptionSimple.c)
 * Callees:
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01DB728 (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDescSimple(__int64 *a1, unsigned int a2, __int64 a3, unsigned int a4, void *Src)
{
  size_t v5; // rbx
  __int16 v6; // r12
  __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rsi
  unsigned int v11; // r15d
  __int64 result; // rax
  __int64 v13; // rax

  v5 = a4;
  v6 = a2;
  if ( a2 > 0x13 || a4 && !Src )
    return 3221225485LL;
  v8 = *a1;
  v9 = *a1 + 24;
  v10 = v9;
  v11 = a4 + 8 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v11);
  if ( (int)result >= 0 )
  {
    v13 = *a1;
    if ( *a1 != v8 )
    {
      v9 = v13 + 24;
      v8 = *a1;
      v10 = v13 + 24;
    }
    *(_DWORD *)(v8 + 4) = v11;
    *(_DWORD *)(v10 + 4) = v5 + 8;
    *(_WORD *)v10 = v6;
    *(_WORD *)(v10 + 2) = 0;
    if ( (_DWORD)v5 )
      memmove((void *)(v9 + 8), Src, v5);
    return 0LL;
  }
  return result;
}
