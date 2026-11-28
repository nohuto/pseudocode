/*
 * XREFs of RtlCaptureContext_0 @ 0x18008A704
 * Callers:
 *     __report_gsfailure @ 0x18008A310 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18008A47C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x18008A5F0 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
