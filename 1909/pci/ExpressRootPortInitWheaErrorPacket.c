/*
 * XREFs of ExpressRootPortInitWheaErrorPacket @ 0x1C001ECE0
 * Callers:
 *     ExpressRootPortAerInterruptRoutine @ 0x1C001E654 (ExpressRootPortAerInterruptRoutine.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall ExpressRootPortInitWheaErrorPacket(__int64 a1, GUID *a2, __int64 a3, int a4, __int64 a5, int a6)
{
  int v10; // eax
  _DWORD *v11; // rax
  __int64 v12; // rax
  int v13; // ecx
  unsigned int v14; // r9d
  __int64 result; // rax
  unsigned __int16 v16; // [rsp+48h] [rbp+20h] BYREF

  memset(a2, 0, 0x120uLL);
  v10 = a6;
  *(_DWORD *)&a2[1].Data2 = a4;
  *(_DWORD *)a2[1].Data4 = v10;
  *(_QWORD *)&a2[5].Data1 |= 0xDFuLL;
  *(_DWORD *)&a2->Data2 = 3;
  *(_DWORD *)a2[3].Data4 = 3;
  *(_DWORD *)&a2[1].Data4[4] = 4;
  a2->Data1 = 1095059543;
  *(_DWORD *)a2->Data4 = 288;
  a2[1].Data1 = 2;
  a2[2] = PCIe_NOTIFY_TYPE_GUID;
  a2[4].Data1 = 80;
  *(_DWORD *)&a2[4].Data2 = 208;
  *(_QWORD *)&a2[3].Data1 = a2 + 5;
  *(_DWORD *)a2[5].Data4 = **(_DWORD **)(a1 + 184);
  *(_DWORD *)&a2[5].Data4[4] = 257;
  PciReadDeviceConfig(a1, &a6, 4u, 2u);
  PciReadDeviceConfig(a1, &v16, 6u, 2u);
  a2[6].Data1 = v16 | ((unsigned __int16)a6 << 16);
  *(_WORD *)a2[6].Data4 = *(_WORD *)(a1 + 36);
  *(_WORD *)&a2[6].Data4[2] = *(_WORD *)(a1 + 38);
  HIBYTE(a2[7].Data1) = *(_BYTE *)(a1 + 28);
  *(_DWORD *)&a2[6].Data4[4] = *(_DWORD *)&a2[6].Data4[4] & 0xFF000000 | *(unsigned __int8 *)(a1 + 43) | ((*(unsigned __int8 *)(a1 + 42) | (*(unsigned __int8 *)(a1 + 41) << 7)) << 8);
  a2[6].Data4[7] = (*(_DWORD *)(a1 + 32) >> 5) & 7;
  LOBYTE(a2[7].Data1) = *(_BYTE *)(a1 + 32) & 0x1F;
  a2[7].Data1 = a2[7].Data1 & 0xFF0000FF | (*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 8LL) << 8);
  v11 = *(_DWORD **)(a1 + 192);
  if ( v11 )
    *(_DWORD *)&a2[7].Data2 ^= (*(_DWORD *)&a2[7].Data2 ^ (*v11 << 11)) & 0xFFF800;
  v12 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)v12 == 4 )
  {
    LOBYTE(a2[7].Data2) = *(_BYTE *)(a1 + 28);
    v12 = *(_QWORD *)(a1 + 184);
  }
  *(_QWORD *)a2[7].Data4 = *(_QWORD *)(v12 + 104);
  v13 = **(_DWORD **)(a1 + 184);
  if ( v13 )
  {
    v14 = 12;
    if ( v13 == 4 )
      v14 = 44;
  }
  else
  {
    v14 = 20;
  }
  PciReadDeviceConfig(a1, &a2[8].Data2, *(unsigned __int8 *)(a1 + 60), v14);
  a2[12] = *(GUID *)a3;
  a2[13] = *(GUID *)(a3 + 16);
  a2[14] = *(GUID *)(a3 + 32);
  a2[15] = *(GUID *)(a3 + 48);
  *(_QWORD *)&a2[16].Data1 = *(_QWORD *)(a3 + 64);
  result = *(unsigned int *)(a3 + 72);
  *(_DWORD *)a2[16].Data4 = result;
  return result;
}
