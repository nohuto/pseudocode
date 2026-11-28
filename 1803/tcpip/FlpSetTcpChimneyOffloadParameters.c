/*
 * XREFs of FlpSetTcpChimneyOffloadParameters @ 0x1C018DB44
 * Callers:
 *     FlSetInterface @ 0x1C0080AB0 (FlSetInterface.c)
 * Callees:
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall FlpSetTcpChimneyOffloadParameters(__int64 a1)
{
  int v1; // esi
  size_t v2; // r15
  __int64 v4; // rbx
  _DWORD *PoolWithTagPriority; // rax
  _DWORD *v6; // rdi
  unsigned int v8; // ebx

  v1 = 2;
  v2 = *(unsigned int *)(a1 + 48);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL);
  if ( *(_BYTE *)(v4 + 984) != 14 )
    v1 = 16;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          *(unsigned int *)(a1 + 48),
                          0x676E6C46u,
                          LowPoolPriority);
  v6 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225626LL;
  memset(PoolWithTagPriority, 0, v2);
  memmove(v6, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
  if ( v6[2] == 1 )
  {
    v6[3] = v1;
    v6[4] = *(unsigned __int8 *)(v4 + 984);
  }
  if ( v6[5] == 1 )
  {
    v6[3] = v1;
    v6[4] = *(unsigned __int8 *)(v4 + 984);
  }
  v8 = FlpNdisRequest(v4, *(_DWORD *)(a1 + 24), 1, -66911743, (__int64)v6, v2, 0LL);
  ExFreePoolWithTag(v6, 0);
  return v8;
}
