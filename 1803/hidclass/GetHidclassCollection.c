/*
 * XREFs of GetHidclassCollection @ 0x1C000BA6C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0001E00 (HidpIrpMajorDeviceControl.c)
 *     HidpSetMaxReportSize @ 0x1C0007424 (HidpSetMaxReportSize.c)
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpCopyInputReportToUser @ 0x1C000BD58 (HidpCopyInputReportToUser.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00102E0 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C0010840 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C00109F0 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C0010A60 (HidpPolledTimerDpc.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     AllocCollectionResources @ 0x1C00294BC (AllocCollectionResources.c)
 *     FreeCollectionResources @ 0x1C0029B58 (FreeCollectionResources.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 *     HidpStartCollectionPDO @ 0x1C002B144 (HidpStartCollectionPDO.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002B6E0 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000DFF8 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r10
  char *v3; // rbx
  unsigned int v4; // r11d
  int v5; // r8d
  char *v6; // rax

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
    v6 = &v2[336 * v5];
    if ( *(_DWORD *)v6 == (_DWORD)a2 )
      break;
    if ( ++v5 >= v4 )
      goto LABEL_8;
  }
  v3 = &v2[336 * v5];
  if ( !v6 )
LABEL_8:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
