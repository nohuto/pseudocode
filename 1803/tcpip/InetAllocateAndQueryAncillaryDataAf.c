/*
 * XREFs of InetAllocateAndQueryAncillaryDataAf @ 0x1C01A3DE8
 * Callers:
 *     RawBeginMessageIndication @ 0x1C0085928 (RawBeginMessageIndication.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     InetQueryAncillaryDataAf @ 0x1C01A4230 (InetQueryAncillaryDataAf.c)
 */

unsigned __int64 __fastcall InetAllocateAndQueryAncillaryDataAf(
        int a1,
        int a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        unsigned int *a7)
{
  int v7; // esi
  int v9; // ebp
  unsigned __int64 PoolWithTag; // rbx
  unsigned int v14; // eax
  unsigned int *v15; // rsi

  v7 = a5;
  v9 = a6;
  if ( a5 )
  {
    if ( a5 == -1 )
    {
      if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, 0, (__int64)&a5) < 0 )
        goto LABEL_3;
      v7 = a5;
      goto LABEL_8;
    }
  }
  else if ( !a6 )
  {
LABEL_3:
    PoolWithTag = 0LL;
LABEL_11:
    *a7 = 0;
    return PoolWithTag;
  }
  if ( !a4 )
  {
LABEL_8:
    PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(v7 + v9), 0x44416E49u);
    goto LABEL_10;
  }
  PoolWithTag = a4;
LABEL_10:
  if ( !PoolWithTag )
    goto LABEL_11;
  v14 = v7 + v9;
  v15 = a7;
  *a7 = v14;
  memset((void *)PoolWithTag, 0, v14);
  if ( (int)InetQueryAncillaryDataAf(a1, a2, a3, PoolWithTag, (__int64)v15) < 0 )
  {
    if ( !a4 )
      ExFreePoolWithTag((PVOID)PoolWithTag, 0);
    *v15 = 0;
    PoolWithTag &= -(__int64)(a4 != 0);
  }
  return PoolWithTag;
}
