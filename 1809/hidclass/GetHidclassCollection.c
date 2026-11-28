/*
 * XREFs of GetHidclassCollection @ 0x1C0003890
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C0002710 (HidpCopyInputReportToUser.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 *     HidpSetMaxReportSize @ 0x1C000A8B0 (HidpSetMaxReportSize.c)
 *     HidpRestrictAccess @ 0x1C000AC90 (HidpRestrictAccess.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00180D4 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C0018650 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C0018820 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C00188A0 (HidpPolledTimerDpc.c)
 *     AllocCollectionResources @ 0x1C002E700 (AllocCollectionResources.c)
 *     HidpStartCollectionPDO @ 0x1C002EBF0 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     FreeCollectionResources @ 0x1C0032FD8 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00336F8 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0016A60 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v4; // r11d
  int v5; // r9d
  char *result; // rax

  v2 = *(char **)(a1 + 80);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == MmBadPointer )
    goto LABEL_8;
  v4 = *(_DWORD *)(a1 + 96);
  v5 = 0;
  if ( !v4 )
    goto LABEL_8;
  while ( 1 )
  {
    result = &v2[352 * v5];
    if ( *(_DWORD *)result == (_DWORD)a2 )
      break;
    if ( ++v5 >= v4 )
      goto LABEL_8;
  }
  v3 = &v2[352 * v5];
  if ( !result )
  {
LABEL_8:
    TraceLoggingGetClassCollectionFailed(a1, a2);
    return v3;
  }
  return result;
}
