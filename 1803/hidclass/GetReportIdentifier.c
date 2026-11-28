/*
 * XREFs of GetReportIdentifier @ 0x1C000BBEC
 * Callers:
 *     HidpInterruptReadComplete @ 0x1C0009700 (HidpInterruptReadComplete.c)
 *     HidpCopyInputReportToUser @ 0x1C000BD58 (HidpCopyInputReportToUser.c)
 *     HidpGetSetReport @ 0x1C000C660 (HidpGetSetReport.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     HidpPolledReadComplete @ 0x1C0010840 (HidpPolledReadComplete.c)
 * Callees:
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000E1F8 (TraceLoggingGetReportIdentifierFailed.c)
 */

__int64 __fastcall GetReportIdentifier(__int64 a1, unsigned int a2)
{
  __int64 v2; // r11
  __int64 v3; // rbx
  unsigned int v5; // r9d
  __int64 v6; // r8
  unsigned __int8 *v7; // rdx

  v2 = *(_QWORD *)(a1 + 104);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_7;
  v5 = *(_DWORD *)(a1 + 112);
  v6 = 0LL;
  if ( !v5 )
    goto LABEL_7;
  while ( 1 )
  {
    v7 = (unsigned __int8 *)(v2 + 8 * v6);
    if ( *v7 == a2 )
      break;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 >= v5 )
      goto LABEL_7;
  }
  v3 = v2 + 8 * v6;
  if ( !v7 )
LABEL_7:
    TraceLoggingGetReportIdentifierFailed(a1, a2);
  return v3;
}
