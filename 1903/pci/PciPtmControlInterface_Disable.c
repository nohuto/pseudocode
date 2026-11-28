/*
 * XREFs of PciPtmControlInterface_Disable @ 0x1C0060610
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     PciPtmDeviceIsValidConfig @ 0x1C0060B80 (PciPtmDeviceIsValidConfig.c)
 */

__int64 __fastcall PciPtmControlInterface_Disable(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rsi
  int v3; // r8d
  int v4; // r9d
  __int64 v5; // rdi
  __int64 v6; // rbp
  NTSTATUS v7; // ebx
  __int64 v8; // rbx
  int v9; // r8d
  _DWORD *v11; // rbx

  if ( !a1 )
    return 3221225485LL;
  v2 = *(_QWORD *)(a1 + 184);
  result = PciPtmDeviceIsValidConfig(v2);
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(v2 + 224) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v2 + 32);
      if ( v5 )
      {
        v6 = **(_QWORD **)(v5 + 8);
        PciBus_PowerReference(v6, 9, v3, v4);
        v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 32), 0LL, File, 1u, 0x20u);
        if ( v7 >= 0 )
        {
          v8 = *(_QWORD *)(v2 + 24);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(v8 + 1472), Executive, 0, 0, 0LL);
          v9 = *(unsigned __int16 *)(v2 + 214);
          *(_DWORD *)(v2 + 224) &= ~1u;
          PciWriteDeviceConfig(*(_QWORD *)(v2 + 8), v2 + 224, v9 + 8, 4);
          do
          {
            if ( (*(_DWORD *)(v5 + 1144))-- != 1 )
              break;
            v11 = (_DWORD *)(v5 + 1132);
            *(_DWORD *)(v5 + 1132) &= ~1u;
            PciWriteSlotConfig(
              *(_QWORD *)(**(_QWORD **)(v5 + 8) + 104LL),
              *(_DWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
              v5 + 1132,
              *(unsigned __int16 *)(v5 + 1120) + 8,
              4);
            v5 = *(_QWORD *)(v5 + 24);
          }
          while ( (*v11 & 2) == 0 );
          KeSetEvent((PRKEVENT)(*(_QWORD *)(v2 + 24) + 1472LL), 0, 0);
          KeLeaveCriticalRegion();
          IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 32), 0LL, 0x20u);
          v7 = 0;
        }
        PciBus_PowerDereference((volatile signed __int32 *)v6, 9);
        return (unsigned int)v7;
      }
      else
      {
        return 3221225858LL;
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
