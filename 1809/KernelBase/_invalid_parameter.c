/*
 * XREFs of _invalid_parameter @ 0x180088F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     RtlCaptureContext_0 @ 0x180089054 (RtlCaptureContext_0.c)
 *     RtlLookupFunctionEntry_0 @ 0x180089060 (RtlLookupFunctionEntry_0.c)
 *     RtlVirtualUnwind_0 @ 0x18008906C (RtlVirtualUnwind_0.c)
 *     DbgPrint_0 @ 0x180089084 (DbgPrint_0.c)
 */

ULONG invalid_parameter()
{
  DWORD64 Rip; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v1; // rax
  unsigned __int64 ImageBase; // [rsp+40h] [rbp-508h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+48h] [rbp-500h] BYREF
  PVOID HandlerData; // [rsp+50h] [rbp-4F8h] BYREF
  _CONTEXT ContextRecord; // [rsp+60h] [rbp-4E8h] BYREF
  DWORD64 retaddr; // [rsp+548h] [rbp+0h] BYREF

  RtlCaptureContext_0(&ContextRecord);
  Rip = ContextRecord.Rip;
  v1 = RtlLookupFunctionEntry_0(ContextRecord.Rip, &ImageBase, 0LL);
  if ( v1 )
  {
    RtlVirtualUnwind_0(0, ImageBase, Rip, v1, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = retaddr;
    ContextRecord.Rsp = (DWORD64)&retaddr;
  }
  return DbgPrint_0("Invalid parameter passed to C runtime function.\n");
}
