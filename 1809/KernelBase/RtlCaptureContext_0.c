/*
 * XREFs of RtlCaptureContext_0 @ 0x180089054
 * Callers:
 *     __report_gsfailure @ 0x180088C60 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180088DCC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180088F40 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
