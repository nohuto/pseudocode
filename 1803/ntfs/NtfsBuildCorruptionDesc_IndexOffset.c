/*
 * XREFs of NtfsBuildCorruptionDesc_IndexOffset @ 0x1C01A98C0
 * Callers:
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A7E9C (NtfsAttachCorruption_IndexOffset.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsResizeCorruptionBuffer @ 0x1C01ACF9C (NtfsResizeCorruptionBuffer.c)
 */

__int64 __fastcall NtfsBuildCorruptionDesc_IndexOffset(
        _QWORD *a1,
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
  _DWORD *v15; // rdi
  int v16; // r12d
  unsigned int v17; // r14d
  __int64 result; // rax
  _DWORD *v19; // rdi
  char *v20; // rcx

  v10 = *a1;
  v12 = a5;
  v15 = (_DWORD *)(*a1 + 24LL);
  v16 = 2 * a5 + 46;
  v17 = v16 + *(_DWORD *)a1 + 24 - *a1;
  result = NtfsResizeCorruptionBuffer(a1, v17);
  if ( (int)result >= 0 )
  {
    if ( *a1 != v10 )
    {
      v10 = *a1;
      v15 = (_DWORD *)(*a1 + 24LL);
    }
    *(_DWORD *)(v10 + 4) = v17;
    *v15 = 12;
    v15[1] = v16;
    v19 = v15 + 2;
    *(_QWORD *)v19 = a3;
    v19[2] = a4;
    *((_BYTE *)v19 + 12) = 0;
    *((_BYTE *)v19 + 13) = a5;
    if ( a5 )
    {
      memmove((char *)v19 + 14, Src, 2LL * a5);
      v12 = *((_BYTE *)v19 + 13);
    }
    v20 = (char *)v19 + 2 * (unsigned int)v12 + 14;
    *((_QWORD *)v20 + 1) = -1LL;
    *(_QWORD *)v20 = a7;
    *((_DWORD *)v20 + 4) = a9;
    *(_DWORD *)((char *)v19 + 2 * (unsigned int)*((unsigned __int8 *)v19 + 13) + 34) = a10;
    return 0LL;
  }
  return result;
}
