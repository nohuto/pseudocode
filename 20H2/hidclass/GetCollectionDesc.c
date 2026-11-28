/*
 * XREFs of GetCollectionDesc @ 0x1C000B3D0
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C0005794 (HidpCopyInputReportToUser.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0006110 (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpInterruptReadComplete @ 0x1C000A8C0 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C001A868 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C001CF70 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C001D3F4 (ReadPolledDevice.c)
 *     HidpSetProperties @ 0x1C0035E10 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C00360E0 (HidpRegisterDeviceInterface.c)
 *     HidpUnregisterDeviceInterface @ 0x1C003A83C (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C001B2B4 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned int v4; // r11d
  unsigned int v5; // eax

  v2 = *(_QWORD *)(a1 + 160);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v4 = *(_DWORD *)(a1 + 168);
  v5 = 0;
  if ( !v4 )
    goto LABEL_7;
  while ( *(unsigned __int8 *)(v2 + 40LL * v5 + 4) != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_7;
  }
  v3 = v2 + 40LL * v5;
  if ( !v3 )
LABEL_7:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
