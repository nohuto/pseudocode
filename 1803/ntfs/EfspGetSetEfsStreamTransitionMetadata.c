/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata @ 0x1C022AC2C
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C022A998 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C022AD1C (EfspGetSetPFileInfo.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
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
  unsigned int v7; // edi
  size_t v9; // rsi
  unsigned int v10; // ebp
  unsigned int v11; // edx
  char *PoolWithTag; // rax
  char *v13; // r14
  const void *v14; // rdx

  v7 = 0;
  v9 = (unsigned int)Size;
  if ( (*(_DWORD *)a7 & 2) != 0 && a3 && (*(_BYTE *)(a3 + 12) & 1) != 0 )
  {
    return (unsigned int)-1073741808;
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
      v9 = *(unsigned int *)(a4 + 12);
    v10 = v9;
    if ( !*(_QWORD *)(a7 + 8) )
      goto LABEL_13;
    v10 = -1;
    v11 = v9 + *(_DWORD *)(a7 + 24);
    if ( v11 >= (unsigned int)v9 )
      v10 = v9 + *(_DWORD *)(a7 + 24);
    v7 = v11 < (unsigned int)v9 ? 0xC0000095 : 0;
    if ( v11 >= (unsigned int)v9 )
    {
LABEL_13:
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v10, 0x6D736645u);
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        memmove(PoolWithTag, Src, v9);
        v14 = *(const void **)(a7 + 8);
        if ( v14 )
          memmove(&v13[v9], v14, *(unsigned int *)(a7 + 24));
        *(_QWORD *)(a7 + 32) = v13;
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
