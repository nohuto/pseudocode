/*
 * XREFs of PciEarlyRestoreDevice @ 0x1C00134F0
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C0013868 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciStallForPowerChange @ 0x1C0009830 (PciStallForPowerChange.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C00136C0 (PciEarlyRestoreExecuteRestore.c)
 *     PciIsSameResource @ 0x1C0016E10 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreDevice(__int64 a1, int a2, char a3)
{
  unsigned int v6; // ebx
  char v7; // r15
  char v8; // bp
  unsigned __int8 v9; // al
  unsigned int v11; // r8d
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-148h] BYREF
  __int64 v16; // [rsp+28h] [rbp-140h] BYREF
  _BYTE v17[272]; // [rsp+30h] [rbp-138h] BYREF

  v6 = 0;
  v16 = 0LL;
  memset(v17, 0, 0x104uLL);
  v7 = 0;
  v8 = 0;
  if ( (a2 & 1) != 0 && (*(_BYTE *)(a1 + 1384) & 4) != 0
    || (a2 & 2) != 0 && *(_DWORD *)(a1 + 16)
    || (a2 & 4) != 0 && *(_DWORD *)(a1 + 20) )
  {
    v8 = 1;
  }
  else if ( !a3 && a2 == 4 )
  {
    return 0LL;
  }
  v9 = *(_BYTE *)(a1 + 51);
  if ( v9 )
  {
    PciReadDeviceConfig(a1, &v16, v9, 8u);
    if ( (v16 & 0x300000000LL) != 0 )
    {
      if ( !v8 )
        return 0LL;
      v11 = *(unsigned __int8 *)(a1 + 51) + 4;
      WORD2(v16) &= 0xFFFCu;
      v7 = 1;
      PciWriteDeviceConfig(a1, (__int64)&v16 + 4, v11, 2);
      v12 = *(int *)(a1 + 1080);
      *(_BYTE *)(a1 + 1268) = 100;
      *(_DWORD *)(a1 + 1092) = PciPowerDelayTable[4 * v12 - 4];
      PciStallForPowerChange(a1, 1);
    }
  }
  if ( v8 || (PciReadDeviceConfig(a1, v15, 4u, 2u), v13 = 0, (v15[0] & 3) != 0) )
  {
    if ( v7
      || a3
      || (v13 = 0, (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1416) + 8LL))(a1, v17) >= 0)
      && (LOBYTE(v14) = *(_BYTE *)(a1 + 48), !(unsigned __int8)PciIsSameResource(v14, v17, a1 + 208)) )
    {
      v13 = 1;
    }
  }
  if ( (*(_BYTE *)(a1 + 1408) & 0x40) == 0 )
  {
    if ( v13 )
      return (unsigned int)PciEarlyRestoreExecuteRestore(a1);
  }
  return v6;
}
