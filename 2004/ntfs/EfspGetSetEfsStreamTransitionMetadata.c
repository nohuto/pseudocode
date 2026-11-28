/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata @ 0x1C028AC14
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C028A8B0 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C028AD20 (EfspGetSetPFileInfo.c)
 * Callees:
 *     memmove @ 0x1C0033640 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C028B37C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsStreamTransitionMetadata(
        void *Src,
        size_t Size,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // ebp
  unsigned int v10; // esi
  char *PoolWithTag; // rax
  char *v12; // r14
  const void *v13; // rdx

  v7 = 0;
  v9 = Size;
  if ( (*(_DWORD *)a7 & 2) != 0 && a3 && (*(_BYTE *)(a3 + 12) & 1) != 0 )
  {
    v7 = -1073741808;
    EfspTraceLogAssert(1LL, 6LL, 4546LL, 3221225488LL);
  }
  else if ( a6 )
  {
    *(_DWORD *)(a7 + 24) = a5;
    *(_QWORD *)(a7 + 8) = a3;
    *(_QWORD *)(a7 + 16) = a4;
  }
  else
  {
    if ( a4 )
      v9 = *(_DWORD *)(a4 + 12);
    v10 = v9;
    if ( *(_QWORD *)(a7 + 8) && (v10 = v9 + *(_DWORD *)(a7 + 24), v10 < v9) )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v10, 0x6D736645u);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, Src, v9);
        v13 = *(const void **)(a7 + 8);
        if ( v13 )
          memmove(&v12[v9], v13, *(unsigned int *)(a7 + 24));
        *(_QWORD *)(a7 + 32) = v12;
        *(_DWORD *)(a7 + 40) = v10;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return v7;
}
