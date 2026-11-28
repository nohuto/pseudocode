/*
 * XREFs of NtfsBuildCorruptionDesc_IndexAttribute @ 0x1C01A95B4
 * Callers:
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A76D8 (NtfsAttachCorruption_IndexAttribute.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexAttribute(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        void *Src)
{
  __int64 v6; // rsi
  __int64 v9; // r15
  __int64 v10; // rdi
  int v11; // r13d
  unsigned int v12; // r14d
  __int64 result; // rax
  __int64 v14; // rcx

  v6 = *a1;
  v9 = *a1;
  v10 = *a1 + 24;
  v11 = 2 * a5 + 22;
  v12 = v11 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v12);
  if ( (int)result >= 0 )
  {
    v14 = *a1;
    if ( *a1 == v6 )
    {
      v14 = v6;
    }
    else
    {
      v9 = *a1;
      v10 = v14 + 24;
    }
    *(_DWORD *)(v9 + 4) = v12;
    *(_DWORD *)v10 = 10;
    *(_DWORD *)(v10 + 4) = v11;
    *(_QWORD *)(v10 + 8) = a3;
    *(_DWORD *)(v10 + 16) = a4;
    *(_BYTE *)(v10 + 20) = 0;
    *(_BYTE *)(v10 + 21) = a5;
    if ( a5 )
      memmove((void *)(v14 + 46), Src, 2LL * a5);
    return 0LL;
  }
  return result;
}
