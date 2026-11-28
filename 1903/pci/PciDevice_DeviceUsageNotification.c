/*
 * XREFs of PciDevice_DeviceUsageNotification @ 0x1C0039A40
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     PciEarlyRestoreAddListItem @ 0x1C00378D0 (PciEarlyRestoreAddListItem.c)
 *     PciLocalDeviceUsage @ 0x1C0039BB8 (PciLocalDeviceUsage.c)
 *     PciSendPnpIrp @ 0x1C0039C00 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciDevice_DeviceUsageNotification(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int64 v8; // rcx
  __int128 v9; // xmm1
  int v10; // esi
  int v11; // r8d
  _QWORD v13[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v13, 0, 0x48uLL);
  v6 = *(_QWORD *)(a3 + 128);
  if ( !v6
    || !*(_QWORD *)(v6 + 280)
    || (v7 = *(_OWORD *)(a2 + 8),
        v8 = *(_QWORD *)(v6 + 264),
        v9 = *(_OWORD *)(a2 + 24),
        LOWORD(v13[0]) = *(_WORD *)a2,
        *(_OWORD *)&v13[1] = v7,
        *(_OWORD *)&v13[3] = v9,
        v10 = PciSendPnpIrp(v8, v13),
        v10 >= 0) )
  {
    LOBYTE(v5) = *(_BYTE *)(a2 + 8);
    v10 = PciLocalDeviceUsage(a3 + 12, *(unsigned int *)(a2 + 16), v5);
    if ( *(int *)(a3 + 24) > 0 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1384), 0x80000000000uLL);
    else
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFF7FFFFFFFFFFuLL);
  }
  if ( *(_BYTE *)(a2 + 8) && !*(_BYTE *)(a3 + 48) )
  {
    v11 = 2;
    if ( *(_DWORD *)(a2 + 16) != 2 )
    {
      if ( *(_DWORD *)(a2 + 16) != 3 )
        return (unsigned int)v10;
      v11 = 4;
    }
    PciEarlyRestoreAddListItem(*(_DWORD *)(a3 + 28), (_DWORD *)(a3 + 32), v11);
  }
  return (unsigned int)v10;
}
