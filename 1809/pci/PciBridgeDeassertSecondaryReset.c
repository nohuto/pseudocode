/*
 * XREFs of PciBridgeDeassertSecondaryReset @ 0x1C0012C74
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0018170 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     PciWriteSlotConfig @ 0x1C0006578 (PciWriteSlotConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciBridgeDeassertSecondaryReset(unsigned int *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  __int64 result; // rax
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+48h] [rbp+10h] BYREF

  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)a1 + 56LL), a1[2], &v5, 0x3Eu, 2u);
  v2 = *(_QWORD *)a1;
  v3 = a1[2];
  v5 &= ~0x40u;
  PciWriteSlotConfig(*(_QWORD *)(v2 + 56), v3, (__int64)&v5, 0x3Eu, 2);
  result = (*((__int64 (__fastcall **)(_QWORD, __int64))a1 + 86))(*((_QWORD *)a1 + 87), 100LL);
  if ( *((_QWORD *)a1 + 84) )
  {
    (*((void (__fastcall **)(_QWORD, __int64))a1 + 86))(*((_QWORD *)a1 + 87), 200LL);
    v6 = 256;
    PciWriteSlotConfig(
      *(_QWORD *)(**(_QWORD **)(*((_QWORD *)a1 + 84) + 8LL) + 56LL),
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 84) + 8LL) + 8LL),
      (__int64)&v6,
      *(unsigned __int8 *)(*(_QWORD *)(*((_QWORD *)a1 + 84) + 8LL) + 669LL) + 26,
      2);
    return (*((__int64 (__fastcall **)(_QWORD, __int64))a1 + 86))(*((_QWORD *)a1 + 87), 200LL);
  }
  return result;
}
