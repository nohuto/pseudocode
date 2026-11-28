/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata @ 0x1C0255870
 * Callers:
 *     EfspGetSetEfsInfo @ 0x1C0255508 (EfspGetSetEfsInfo.c)
 *     EfspGetSetPFileInfo @ 0x1C02559A4 (EfspGetSetPFileInfo.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetSetEfsStreamTransitionMetadata(
        void *Src,
        size_t Size,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8)
{
  unsigned int v8; // edi
  size_t v10; // rsi
  __int64 v12; // r8
  unsigned int v13; // ebp
  unsigned int v14; // edx
  char *PoolWithTag; // rax
  char *v16; // r14
  const void *v17; // rdx

  v8 = 0;
  v10 = (unsigned int)Size;
  if ( (*(_DWORD *)a8 & 2) != 0 && a4 && (*(_BYTE *)(a4 + 12) & 1) != 0 )
  {
    v8 = -1073741808;
    v12 = 4501LL;
LABEL_5:
    EfspTraceLogAssert(Src, 6LL, v12, v8);
    return v8;
  }
  if ( a7 )
  {
    *(_QWORD *)(a8 + 16) = a5;
    *(_DWORD *)(a8 + 24) = a6;
    *(_QWORD *)(a8 + 8) = a4;
    return v8;
  }
  if ( a5 )
    v10 = *(unsigned int *)(a5 + 12);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2143257914_62763457_FeatureDescriptorDetails)
    && (unsigned int)v10 < a3 )
  {
    v8 = -1073739509;
    v12 = 4536LL;
    goto LABEL_5;
  }
  v13 = v10;
  if ( !*(_QWORD *)(a8 + 8) )
    goto LABEL_17;
  v13 = -1;
  v14 = v10 + *(_DWORD *)(a8 + 24);
  if ( v14 >= (unsigned int)v10 )
    v13 = v10 + *(_DWORD *)(a8 + 24);
  v8 = v14 < (unsigned int)v10 ? 0xC0000095 : 0;
  if ( v14 >= (unsigned int)v10 )
  {
LABEL_17:
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v13, 0x6D736645u);
    v16 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, v10);
      v17 = *(const void **)(a8 + 8);
      if ( v17 )
        memmove(&v16[v10], v17, *(unsigned int *)(a8 + 24));
      *(_QWORD *)(a8 + 32) = v16;
      *(_DWORD *)(a8 + 40) = v13;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v8;
}
