/*
 * XREFs of PciDevice_WaitWake @ 0x1C0001B80
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C0001A38 (PciGetPmeInformation.c)
 *     PciBus_ArmForWake @ 0x1C0001B04 (PciBus_ArmForWake.c)
 *     ExpressUpdateWakeControl @ 0x1C0001D00 (ExpressUpdateWakeControl.c)
 *     PciDeviceSupportsNativeExpressPme @ 0x1C0001DA4 (PciDeviceSupportsNativeExpressPme.c)
 *     PciEnablePme @ 0x1C0001DFC (PciEnablePme.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0001E80 (WPP_RECORDER_SF_Dq.c)
 *     PciBus_DisarmForWake @ 0x1C0013DD0 (PciBus_DisarmForWake.c)
 *     WPP_RECORDER_SF_DqLL @ 0x1C0016AEC (WPP_RECORDER_SF_DqLL.c)
 */

__int64 __fastcall PciDevice_WaitWake(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v7; // rdi
  int v8; // edx
  __int64 v9; // r8
  KIRQL v10; // r14
  unsigned int v11; // esi
  __int64 v12; // rdx
  int v14; // r9d
  char v15; // [rsp+80h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 1040);
  v7 = *(_QWORD *)(a3 + 80);
  if ( *(_DWORD *)(a3 + 1032) <= v4 && v4 )
  {
    PciGetPmeInformation(a3, &v15, 0LL, 0LL);
    v9 = *(_QWORD *)(a3 + 80);
    if ( !v15 )
    {
      v14 = 24;
LABEL_16:
      WPP_RECORDER_SF_Dq(*(_QWORD *)(v9 + 776), 2, v9, v14);
      return 3221225488LL;
    }
    if ( (*(_DWORD *)(v9 + 240) != 3
       || (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
       || !*(_QWORD *)(v9 + 96))
      && *(int *)(v9 + 348) <= 1
      && *(_DWORD *)(*(_QWORD *)(a1 + 184) + 8LL) == 1 )
    {
      v14 = 25;
      goto LABEL_16;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1080), 1, 0) )
    {
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 776LL), 2, v9, 26);
      return 2147483665LL;
    }
    else
    {
      if ( *(_QWORD *)(v7 + 96) )
        PciBus_ArmForWake(v7);
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 776LL), v8, v9, 27);
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1312));
      _InterlockedExchange64((volatile __int64 *)(a1 + 104), (__int64)&PciDeviceWaitWakeCancel);
      if ( *(_BYTE *)(a1 + 68) && _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
      {
        v11 = -1073741536;
        _InterlockedExchange((volatile __int32 *)(a3 + 1080), 0);
      }
      else
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
        PciEnablePme(a3);
        *(_QWORD *)(a3 + 1072) = a1;
        _InterlockedExchange((volatile __int32 *)(a3 + 1080), 2);
        v11 = 259;
        if ( (unsigned __int8)PciDeviceSupportsNativeExpressPme(a3) )
        {
          LOBYTE(v12) = 1;
          ExpressUpdateWakeControl(a3, v12);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1312), v10);
      if ( v11 == -1073741536 )
      {
        if ( *(_QWORD *)(v7 + 96) )
          PciBus_DisarmForWake(v7);
      }
      return v11;
    }
  }
  else
  {
    WPP_RECORDER_SF_DqLL(*(_QWORD *)(v7 + 776), a2, a3, a4);
    return 3221225860LL;
  }
}
