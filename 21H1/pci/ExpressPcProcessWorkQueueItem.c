/*
 * XREFs of ExpressPcProcessWorkQueueItem @ 0x1C0022CC0
 * Callers:
 *     <none>
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     memset @ 0x1C0011980 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0023864 (ExpressRootPortFindErrorDevice.c)
 *     ExpressPcGetTriggerReason @ 0x1C0065858 (ExpressPcGetTriggerReason.c)
 *     ExpressPcInitWheaErrorPacket @ 0x1C00658B0 (ExpressPcInitWheaErrorPacket.c)
 *     ExpressPcWaitForBusTeardown @ 0x1C0065BA0 (ExpressPcWaitForBusTeardown.c)
 *     ExpressPcWaitForIniternalInit @ 0x1C0065C08 (ExpressPcWaitForIniternalInit.c)
 */

ULONG __fastcall ExpressPcProcessWorkQueueItem(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r12
  unsigned __int8 *v6; // r15
  int TriggerReason; // r13d
  __int64 v8; // rbx
  __int64 ErrorDevice; // r14
  __int64 v10; // rdx
  __int16 v11; // ax
  _BYTE *v12; // r12
  __int64 ErrorSource; // rax
  __int64 v15; // rcx
  __int64 v16; // [rsp+58h] [rbp-90h]
  _BYTE v17[80]; // [rsp+60h] [rbp-88h] BYREF

  memset(v17, 0, 0x4CuLL);
  v3 = *(_DWORD **)(a2 + 24);
  DbgPrint("%s: enter... ExpressBridge: 0x%p\n", "ExpressPcProcessWorkQueueItem", v3);
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL);
  v5 = v4 + 192;
  v16 = v4 + 192;
  PciReadDeviceConfig(*(_QWORD *)(v4 + 8), (unsigned __int8 *)(v4 + 192), *(unsigned __int16 *)(v4 + 114), 0xCu);
  v6 = (unsigned __int8 *)(v5 + 8);
  PciReadDeviceConfig(
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
    (unsigned __int8 *)(v5 + 8),
    *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
    2u);
  if ( (*(_BYTE *)(v5 + 8) & 1) == 0 )
    goto LABEL_19;
  TriggerReason = ExpressPcGetTriggerReason(v5);
  DbgPrint("%s: trigger reason 0x%x...\n", "ExpressPcProcessWorkQueueItem", TriggerReason);
  DbgPrint("%s: invalidate bus relations...\n", "ExpressPcProcessWorkQueueItem");
  v8 = **((_QWORD **)v3 + 1);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v8 + 280), BusRelations);
  ErrorDevice = 0LL;
  DbgPrint("%s: wait for tear down...\n", "ExpressPcProcessWorkQueueItem");
  if ( (unsigned __int8)ExpressPcWaitForBusTeardown(v8) )
  {
    DbgPrint("%s: tear down complete\n", "ExpressPcProcessWorkQueueItem");
    if ( *v3 == 4 )
    {
      DbgPrint("%s: root port... wait for RpBusy...\n", "ExpressPcProcessWorkQueueItem");
      while ( 1 )
      {
        PciReadDeviceConfig(
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
          (unsigned __int8 *)(v5 + 8),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
          2u);
        v11 = *(_WORD *)v6;
        if ( (*(_WORD *)v6 & 0x10) == 0 )
          break;
        KeStallExecutionProcessor(0x32u);
      }
    }
    else
    {
      v11 = *(_WORD *)(v5 + 8);
    }
    if ( (v11 & 1) == 0 )
    {
      DbgPrint("%s: clear DPC condition...\n", "ExpressPcProcessWorkQueueItem");
      *(_WORD *)v6 = *(_WORD *)v6 & 0xFFF6 | 1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
        (unsigned __int8 *)(v5 + 8),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
        2u);
    }
    ExpressPcWaitForIniternalInit();
    if ( (unsigned int)(TriggerReason - 1) <= 1 )
    {
      ErrorDevice = ExpressRootPortFindErrorDevice(
                      *(_QWORD *)(**((_QWORD **)v3 + 1) + 104LL),
                      *(unsigned int *)(**((_QWORD **)v3 + 1) + 292LL));
    }
    else
    {
      if ( TriggerReason && TriggerReason != 4 )
        goto LABEL_15;
      ErrorDevice = *(_QWORD *)(a2 + 32);
    }
  }
  else
  {
    DbgPrint("%s: tear down did not complete!\n", "ExpressPcProcessWorkQueueItem");
    ErrorDevice = *(_QWORD *)(a2 + 32);
  }
  if ( ErrorDevice )
  {
    v15 = *(_QWORD *)(ErrorDevice + 200);
    v12 = (_BYTE *)(v15 + 116);
    PciReadDeviceConfig(*(_QWORD *)(v15 + 8), (unsigned __int8 *)(v15 + 116), *(unsigned __int16 *)(v15 + 112), 0x2Cu);
    goto LABEL_16;
  }
LABEL_15:
  v12 = v17;
LABEL_16:
  if ( v3[33] == 1 && v3 != (_DWORD *)-1108LL )
  {
    v3[299] = *v3;
    ExpressPcInitWheaErrorPacket(ErrorDevice, v10, v3 + 277, v12, v16);
    ErrorSource = WheaGetErrorSource((unsigned int)v3[283]);
    PshedRetrieveErrorInfo(v3 + 277, ErrorSource);
    WheaReportHwError(v3 + 277);
  }
LABEL_19:
  _InterlockedExchange((volatile __int32 *)(a2 + 16), 0);
  _InterlockedAnd(v3 + 442, 0xFFFFFFF7);
  if ( (*v6 & 1) == 0 )
  {
    *(_WORD *)v6 = 8;
    PciWriteDeviceConfig(
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 8LL),
      v6,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 200LL) + 114LL) + 8,
      2u);
  }
  return DbgPrint("%s: done\n", "ExpressPcProcessWorkQueueItem");
}
