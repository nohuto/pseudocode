/*
 * XREFs of PciDevice_ReadConfig @ 0x1C005EFD0
 * Callers:
 *     <none>
 * Callees:
 *     PciCfgAccessLog @ 0x1C000A730 (PciCfgAccessLog.c)
 *     PciCfgUpdateAccessLog @ 0x1C000AD90 (PciCfgUpdateAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x1C000AE60 (PciCfgCaptureDataBufferForLog.c)
 *     PciReadDeviceSpace @ 0x1C001A334 (PciReadDeviceSpace.c)
 */

__int64 __fastcall PciDevice_ReadConfig(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int v7; // r14d
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v12; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF
  int v15; // [rsp+84h] [rbp+1Ch]

  v3 = -1;
  v14 = -1;
  v12 = 0;
  v15 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    PciCfgAccessLog(*(_QWORD *)(a3 + 80), 1, *(_WORD *)(a2 + 24), *(_WORD *)(a2 + 32), 0LL, retaddr, &v14);
    v3 = v14;
  }
  v7 = PciReadDeviceSpace(
         a3,
         0,
         *(_DWORD *)(a2 + 8),
         *(char **)(a2 + 16),
         *(_DWORD *)(a2 + 24),
         *(_DWORD *)(a2 + 32),
         &v12);
  if ( v3 != -1 )
  {
    v8 = PciCfgCaptureDataBufferForLog(*(unsigned __int8 **)(a2 + 16), v12);
    v9 = *(_QWORD *)(a3 + 80);
    v13 = v8;
    PciCfgUpdateAccessLog(v9, &v14, &v13);
  }
  *(_QWORD *)(a1 + 56) = v12;
  return v7;
}
