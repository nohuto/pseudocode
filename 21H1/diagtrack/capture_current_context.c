/*
 * XREFs of capture_current_context @ 0x180163838
 * Callers:
 *     __report_securityfailure @ 0x180163794 (__report_securityfailure.c)
 * Callees:
 *     <none>
 */

_IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  DWORD64 Rip; // rdi
  _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, 0LL);
  if ( result )
    return (_IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
                                              0,
                                              ImageBase,
                                              Rip,
                                              result,
                                              ContextRecord,
                                              &HandlerData,
                                              &EstablisherFrame,
                                              0LL);
  return result;
}
