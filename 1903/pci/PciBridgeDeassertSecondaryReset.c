/*
 * XREFs of PciBridgeDeassertSecondaryReset @ 0x1C0012D78
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018910 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeDeassertSecondaryReset(unsigned int *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  __int64 result; // rax
  __int64 v5; // rcx
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)a1 + 104LL), a1[2], &v6, 0x3Eu, 2u);
  v2 = *(_QWORD *)a1;
  v3 = a1[2];
  v6 &= ~0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v2 + 104), v3, (__int64)&v6, 0x3Eu, 2);
  (*((void (__fastcall **)(_QWORD, __int64))a1 + 118))(*((_QWORD *)a1 + 119), 100LL);
  result = 0LL;
  if ( *((_QWORD *)a1 + 116) )
  {
    v5 = *((_QWORD *)a1 + 119);
    v7 = 0;
    (*((void (__fastcall **)(__int64, __int64))a1 + 118))(v5, 200LL);
    v7 = 256;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(*((_QWORD *)a1 + 116) + 8LL) + 104LL),
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 116) + 8LL) + 8LL),
      (__int64)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)a1 + 116) + 8LL) + 925LL) + 26,
      2);
    return (*((__int64 (__fastcall **)(_QWORD, __int64))a1 + 118))(*((_QWORD *)a1 + 119), 200LL);
  }
  return result;
}
