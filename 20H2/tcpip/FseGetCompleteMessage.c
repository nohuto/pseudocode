/*
 * XREFs of FseGetCompleteMessage @ 0x1C01B67F4
 * Callers:
 *     FseCreateClientInitMessage @ 0x1C01B6098 (FseCreateClientInitMessage.c)
 *     FseCreateInvalidMsgTypeMessage @ 0x1C01B6200 (FseCreateInvalidMsgTypeMessage.c)
 *     FseCreateInvalidVersionMessage @ 0x1C01B63A0 (FseCreateInvalidVersionMessage.c)
 *     FseCreatePortReleaseRequestMessage @ 0x1C01B6570 (FseCreatePortReleaseRequestMessage.c)
 *     FseCreatePortReserveRequestMessage @ 0x1C01B66A8 (FseCreatePortReserveRequestMessage.c)
 * Callees:
 *     memmove @ 0x1C00A8400 (memmove.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall FseGetCompleteMessage(
        unsigned int a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        unsigned int **a5,
        unsigned int *a6)
{
  unsigned int v7; // ebx
  size_t v8; // rbp
  unsigned int v9; // esi
  SIZE_T v10; // r12
  unsigned int *PoolWithTag; // rax
  unsigned int *v12; // rdi

  v7 = 0;
  v8 = a4;
  *a5 = 0LL;
  *a6 = 0;
  v9 = a4 + 32;
  v10 = a4 + 32;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x744D7346u);
  v12 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v10);
    v12[1] = a1;
    *((_QWORD *)v12 + 1) = a2;
    *v12 = v9;
    memmove(v12 + 8, a3, v8);
    *a5 = v12;
    *a6 = v9;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
