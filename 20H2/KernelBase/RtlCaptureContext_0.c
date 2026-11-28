/*
 * XREFs of RtlCaptureContext_0 @ 0x180095984
 * Callers:
 *     __report_gsfailure @ 0x180095580 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x1800956EC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180095860 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
