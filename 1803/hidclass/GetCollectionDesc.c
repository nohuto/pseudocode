/*
 * XREFs of GetCollectionDesc @ 0x1C000B9E8
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpIrpMajorRead @ 0x1C000AE80 (HidpIrpMajorRead.c)
 *     HidpCopyInputReportToUser @ 0x1C000BD58 (HidpCopyInputReportToUser.c)
 *     HidpGetCollectionDescriptor @ 0x1C000BFA4 (HidpGetCollectionDescriptor.c)
 *     HidpGetCollectionInformation @ 0x1C000C024 (HidpGetCollectionInformation.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     HidpPolledReadComplete @ 0x1C0010840 (HidpPolledReadComplete.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
 *     HidpInterruptWriteComplete @ 0x1C0011080 (HidpInterruptWriteComplete.c)
 *     HidpRestrictAccess @ 0x1C0017EA8 (HidpRestrictAccess.c)
 *     HidpRegisterDeviceInterface @ 0x1C002A8DC (HidpRegisterDeviceInterface.c)
 *     HidpSetProperties @ 0x1C002AED0 (HidpSetProperties.c)
 *     HidpUnregisterDeviceInterface @ 0x1C002B6E0 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000E0BC (TraceLoggingGetCollectionDescFailed.c)
 */

__int64 __fastcall GetCollectionDesc(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  unsigned int v5; // r10d
  __int64 v6; // r8
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 88);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v5 = *(_DWORD *)(a1 + 96);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_7;
  while ( 1 )
  {
    v7 = v2 + 40 * v6;
    if ( *(unsigned __int8 *)(v7 + 4) == a2 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_7;
  }
  v3 = v2 + 40 * v6;
  if ( !v7 )
LABEL_7:
    TraceLoggingGetCollectionDescFailed(a1, a2);
  return v3;
}
