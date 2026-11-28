/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C00026E8
 * Callers:
 *     PciPowerUpDevice @ 0x1C0001378 (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0016680 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciSetHardwarePowerStatePreamble @ 0x1C0003B20 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0003C20 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001671C (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  unsigned int v2; // esi
  __int64 result; // rax
  int v5; // ebp
  unsigned int v6; // ebx
  __int64 v7; // r8
  char v8; // [rsp+38h] [rbp-20h]
  __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = a2;
  v8 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
    a2,
    6,
    34,
    (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    v8);
  if ( (*(_DWORD *)(a1 + 1344) & 0x20000000) != 0 )
    return 0LL;
  v5 = *(_DWORD *)(a1 + 1044);
  v6 = 0;
  if ( v5 || (result = PciSetHardwarePowerStatePreamble(a1, v2, &v9), (int)result >= 0) )
  {
    if ( *(_DWORD *)(a1 + 1036) != v2 && (!PciKSRInProgress || v2 == 1) )
    {
      if ( !v5 )
      {
        v7 = (unsigned int)*(unsigned __int8 *)(a1 + 47) + 4;
        v9 ^= ((unsigned __int8)v9 ^ (unsigned __int8)(v2 - 1)) & 3;
        PciWriteDeviceConfig(a1, &v9, v7, 2LL);
        *(_BYTE *)(a1 + 1220) = 100;
        if ( v2 == 1 )
          *(_QWORD *)(a1 + 1296) = KeQueryInterruptTimePrecise(&v10);
      }
      v6 = PciStallForPowerChange(a1, v2);
      if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741608 )
        PciSetHardwarePowerStateLogError(a1, v2);
    }
    return v6;
  }
  return result;
}
