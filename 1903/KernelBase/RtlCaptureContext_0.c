/*
 * XREFs of RtlCaptureContext_0 @ 0x180089E24
 * Callers:
 *     __report_gsfailure @ 0x180089A30 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x180089B9C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x180089D10 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
