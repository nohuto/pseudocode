/*
 * XREFs of Ipv4pSendNeighborAdvertisement @ 0x1C01A32C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall Ipv4pSendNeighborAdvertisement(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v10, 0, 0x20uLL);
  v10[0] = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 8);
  v10[1] = **(_QWORD **)(a4 + 16);
  v10[2] = a3;
  v10[3] = a2;
  return (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v8 + 112) + 24LL) + 88LL))(v10);
}
