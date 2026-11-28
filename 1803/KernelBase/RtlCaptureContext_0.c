/*
 * XREFs of RtlCaptureContext_0 @ 0x18007AD58
 * Callers:
 *     __report_gsfailure @ 0x18007A9A0 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18007AAFC (__report_securityfailure.c)
 *     _invalid_parameter @ 0x18007AC60 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
