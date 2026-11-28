/*
 * XREFs of _TlgKeywordOn @ 0x1C00052CC
 * Callers:
 *     ?PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0003360 (-PmCommitPending@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C001F178 (PmSendTelemetry.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (qword_1C0016058 & 0x400000000000LL) != 0 && (qword_1C0016060 & 0x400000000000LL) == qword_1C0016060;
}
