/*
 * XREFs of GetHidclassCollection @ 0x1C000B000
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00057A4 (HidpCopyInputReportToUser.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 *     HidpInterruptReadComplete @ 0x1C000A470 (HidpInterruptReadComplete.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C001A47C (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C001AA10 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C001AC00 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C001AC80 (HidpPolledTimerDpc.c)
 *     HidpStartCollectionPDO @ 0x1C0031550 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C00318E0 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C0031BB0 (HidpRegisterDeviceInterface.c)
 *     AllocCollectionResources @ 0x1C0032150 (AllocCollectionResources.c)
 *     FreeCollectionResources @ 0x1C0035AE0 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00362FC (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C0018D90 (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r10d
  int v6; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 152);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_8;
  if ( v2 == MmBadPointer )
    goto LABEL_8;
  v5 = *(_DWORD *)(a1 + 168);
  v6 = 0;
  if ( !v5 )
    goto LABEL_8;
  while ( 1 )
  {
    v7 = &v2[400 * v6];
    if ( *(_DWORD *)v7 == (_DWORD)a2 )
      break;
    if ( ++v6 >= v5 )
      goto LABEL_8;
  }
  v3 = &v2[400 * v6];
  if ( !v7 )
LABEL_8:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
