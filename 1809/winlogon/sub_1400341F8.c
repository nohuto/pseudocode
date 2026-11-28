/*
 * XREFs of sub_1400341F8 @ 0x1400341F8
 * Callers:
 *     sub_140060690 @ 0x140060690 (sub_140060690.c)
 * Callees:
 *     __raise_securityfailure @ 0x140034044 (__raise_securityfailure.c)
 */

BOOL sub_1400341F8()
{
  _IMAGE_RUNTIME_FUNCTION_ENTRY *FunctionEntry; // [rsp+40h] [rbp-38h]
  DWORD64 ControlPc; // [rsp+48h] [rbp-30h]
  unsigned __int64 ImageBase; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp-20h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp-18h] BYREF

  RtlCaptureContext(&ContextRecord);
  ControlPc = ContextRecord.Rip;
  FunctionEntry = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, 0LL);
  if ( FunctionEntry )
  {
    RtlVirtualUnwind(0, ImageBase, ControlPc, FunctionEntry, &ContextRecord, &HandlerData, &EstablisherFrame, 0LL);
  }
  else
  {
    ContextRecord.Rip = *(_QWORD *)ContextRecord.Rsp;
    ContextRecord.Rsp += 8LL;
  }
  qword_1400A9900 = ContextRecord.Rip;
  dword_1400A98F0 = -1073740791;
  dword_1400A98F4 = 1;
  dword_1400A9908 = 1;
  qword_1400A9910[0] = 8LL;
  return _raise_securityfailure((struct _EXCEPTION_POINTERS *)&ExceptionInfo);
}
