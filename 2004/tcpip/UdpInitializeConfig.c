/*
 * XREFs of UdpInitializeConfig @ 0x1C011AB78
 * Callers:
 *     UdpInitializeAf @ 0x1C011D350 (UdpInitializeAf.c)
 * Callees:
 *     memset @ 0x1C00A0340 (memset.c)
 *     UdpOffloadSetUro @ 0x1C011A5FC (UdpOffloadSetUro.c)
 *     UdpUpdateGlobalParameters @ 0x1C011AEC4 (UdpUpdateGlobalParameters.c)
 */

__int64 __fastcall UdpInitializeConfig(__int64 a1)
{
  SIZE_T v2; // rdi
  PVOID PoolWithTag; // rax
  __int16 v5; // cx
  bool v6; // dl
  char v7; // [rsp+70h] [rbp+8h] BYREF
  __int16 v8; // [rsp+78h] [rbp+10h] BYREF

  v2 = (unsigned __int64)KeQueryMaximumProcessorCountEx(0xFFFFu) << 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v2, 0x4E706455u);
  *(_QWORD *)(a1 + 128) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v2);
  v6 = TcpipIsServerSKU == 0;
  v8 = *(_WORD *)(a1 + 24);
  v5 = v8;
  *(_BYTE *)(a1 + 136) = TcpipIsServerSKU == 0;
  UdpOffloadSetUro(v5, !v6);
  v7 = -1;
  if ( (int)NsiGetAllParameters(0LL, qword_1C0205A88, 0LL, &v8, 2, &v7, 1, 0LL, 0, 0LL, 0) >= 0 )
    UdpUpdateGlobalParameters(a1, &v7);
  return 0LL;
}
