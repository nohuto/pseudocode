/*
 * XREFs of PciWheaCreateErrorRecord @ 0x1C0020B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciWheaCreateErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  _OWORD *v14; // rcx

  v4 = *(_DWORD *)(a1 + 24);
  if ( v4 < 3 )
    return 3221225485LL;
  if ( a4 < *(_DWORD *)(a2 + 8) + 8 * (9 * v4 + 66) )
    return 3221225507LL;
  memset((void *)a3, 0, a4);
  WheaInitializeRecordHeader(a3);
  *(_WORD *)(a3 + 10) = 3;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = a4;
  *(GUID *)(a3 + 80) = PCIe_NOTIFY_TYPE_GUID;
  v10 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 132) = 208;
  *(_WORD *)(a3 + 136) = 768;
  *(GUID *)(a3 + 144) = PCIEXPRESS_ERROR_SECTION_GUID;
  v11 = 72 * v10 + 128;
  *(_DWORD *)(a3 + 128) = v11;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  v12 = v11;
  v13 = 72 * v10 + 336;
  v14 = (_OWORD *)(a3 + v12);
  *v14 = *(_OWORD *)(a2 + 80);
  v14[1] = *(_OWORD *)(a2 + 96);
  v14[2] = *(_OWORD *)(a2 + 112);
  v14[3] = *(_OWORD *)(a2 + 128);
  v14[4] = *(_OWORD *)(a2 + 144);
  v14[5] = *(_OWORD *)(a2 + 160);
  v14[6] = *(_OWORD *)(a2 + 176);
  v14 += 8;
  *(v14 - 1) = *(_OWORD *)(a2 + 192);
  *v14 = *(_OWORD *)(a2 + 208);
  v14[1] = *(_OWORD *)(a2 + 224);
  v14[2] = *(_OWORD *)(a2 + 240);
  v14[3] = *(_OWORD *)(a2 + 256);
  v14[4] = *(_OWORD *)(a2 + 272);
  HalPrivateDispatchTable[37](a3 + 200, a3 + v13);
  *(_DWORD *)(a3 + 200) = v13;
  v13 += 192;
  *(_DWORD *)(a3 + 272) = v13;
  *(_DWORD *)(a3 + 276) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a3 + 280) = 768;
  *(GUID *)(a3 + 288) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  memmove((void *)(a3 + v13), (const void *)a2, *(unsigned int *)(a2 + 8));
  return 0LL;
}
