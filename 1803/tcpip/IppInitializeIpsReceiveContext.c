/*
 * XREFs of IppInitializeIpsReceiveContext @ 0x1C0165314
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C0164F20 (IppIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C0165540 (IppInjectIpsPackets.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

void *__fastcall IppInitializeIpsReceiveContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  void *result; // rax

  *(_QWORD *)(a1 + 8) = a2;
  v3 = a1 + 48;
  *(_DWORD *)a1 = 1918062665;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = a1 + 48;
  *(_DWORD *)(a1 + 32) = 0xFFFF;
  *(_DWORD *)(a1 + 36) = 0x100000;
  *(_BYTE *)(a1 + 40) = 0;
  result = memset((void *)(a1 + 48), 0, 0x30uLL);
  *(_BYTE *)(v3 + 40) |= 8u;
  *(_BYTE *)v3 = 0;
  *(_QWORD *)(v3 + 8) = a3;
  return result;
}
