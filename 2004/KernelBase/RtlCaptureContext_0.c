/*
 * XREFs of RtlCaptureContext_0 @ 0x18008EB14
 * Callers:
 *     __report_gsfailure @ 0x18008E720 (__report_gsfailure.c)
 *     __report_securityfailure @ 0x18008E88C (__report_securityfailure.c)
 *     _invalid_parameter @ 0x18008EA00 (_invalid_parameter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlCaptureContext_0(PCONTEXT ContextRecord)
{
  RtlCaptureContext(ContextRecord);
}
