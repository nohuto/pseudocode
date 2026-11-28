/*
 * XREFs of PciWheaCreateErrorRecord @ 0x1C0021620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciWheaCreateErrorRecord(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v9; // eax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  _OWORD *v15; // rcx

  if ( *(_DWORD *)(a1 + 12) == 4 || !a5 )
    return 3221225473LL;
  v9 = *(_DWORD *)(a1 + 24);
  if ( v9 < 3 )
    return 3221225485LL;
  if ( a4 < *(_DWORD *)(a2 + 8) + 8 * (9 * v9 + 66) )
    return 3221225507LL;
  memset((void *)a3, 0, a4);
  WheaInitializeRecordHeader(a3);
  *(_WORD *)(a3 + 10) = 3;
  *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 20) = a4;
  *(GUID *)(a3 + 80) = PCIe_NOTIFY_TYPE_GUID;
  v11 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a3 + 140) |= 1u;
  *(_DWORD *)(a3 + 132) = 208;
  *(_WORD *)(a3 + 136) = 768;
  *(GUID *)(a3 + 144) = PCIEXPRESS_ERROR_SECTION_GUID;
  v12 = 72 * v11 + 128;
  *(_DWORD *)(a3 + 128) = v12;
  *(_DWORD *)(a3 + 176) = *(_DWORD *)(a2 + 20);
  v13 = v12;
  v14 = 72 * v11 + 336;
  v15 = (_OWORD *)(a3 + v13);
  *v15 = *(_OWORD *)(a2 + 80);
  v15[1] = *(_OWORD *)(a2 + 96);
  v15[2] = *(_OWORD *)(a2 + 112);
  v15[3] = *(_OWORD *)(a2 + 128);
  v15[4] = *(_OWORD *)(a2 + 144);
  v15[5] = *(_OWORD *)(a2 + 160);
  v15[6] = *(_OWORD *)(a2 + 176);
  v15 += 8;
  *(v15 - 1) = *(_OWORD *)(a2 + 192);
  *v15 = *(_OWORD *)(a2 + 208);
  v15[1] = *(_OWORD *)(a2 + 224);
  v15[2] = *(_OWORD *)(a2 + 240);
  v15[3] = *(_OWORD *)(a2 + 256);
  v15[4] = *(_OWORD *)(a2 + 272);
  HalPrivateDispatchTable[37](a3 + 200, a3 + v14);
  *(_DWORD *)(a3 + 200) = v14;
  v14 += 192;
  *(_DWORD *)(a3 + 272) = v14;
  *(_DWORD *)(a3 + 276) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a3 + 280) = 768;
  *(GUID *)(a3 + 288) = WHEA_ERROR_PACKET_SECTION_GUID;
  *(_DWORD *)(a3 + 320) = *(_DWORD *)(a2 + 20);
  memmove((void *)(a3 + v14), (const void *)a2, *(unsigned int *)(a2 + 8));
  return 0LL;
}
