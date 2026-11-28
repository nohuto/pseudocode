/*
 * XREFs of GetCollectionDesc @ 0x1C0003820
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C0002710 (HidpCopyInputReportToUser.c)
 *     HidpInterruptReadComplete @ 0x1C0003050 (HidpInterruptReadComplete.c)
 *     HidpGetSetReport @ 0x1C0016054 (HidpGetSetReport.c)
 *     HidpPolledReadComplete @ 0x1C0018650 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C0018A90 (ReadPolledDevice.c)
 *     HidpSetProperties @ 0x1C002ED50 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C002EF90 (HidpRegisterDeviceInterface.c)
 *     HidpUnregisterDeviceInterface @ 0x1C00336F8 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C0016B24 (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  __int64 v3; // rbx
  unsigned int v4; // r11d
  unsigned int v5; // r10d

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v4 = *(_DWORD *)(a1 + 96);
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
    TraceLoggingGetCollectionDescFailed(a1, a2, a1, v2);
  return v3;
}
