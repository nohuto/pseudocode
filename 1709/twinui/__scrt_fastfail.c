/*
 * XREFs of __scrt_fastfail @ 0x1800EEC40
 * Callers:
 *     __scrt_initialize_thread_safe_statics @ 0x1800EE2B0 (__scrt_initialize_thread_safe_statics.c)
 * Callees:
 *     __crt_debugger_hook @ 0x1800EEDA0 (__crt_debugger_hook.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall _scrt_fastfail(unsigned int code)
{
  ULONG64 Rip; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rax
  bool v4; // bl
  _EXCEPTION_POINTERS exception_pointers; // [rsp+40h] [rbp-C0h] BYREF
  _EXCEPTION_RECORD exception_record; // [rsp+50h] [rbp-B0h] BYREF
  _CONTEXT context_record; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v9; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 image_base; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 establisher_frame; // [rsp+5E0h] [rbp+4E0h] BYREF
  void *handler_data; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(code);
  _crt_debugger_hook(3);
  memset_0(&context_record, 0, sizeof(context_record));
  RtlCaptureContext(&context_record);
  Rip = context_record.Rip;
  v3 = RtlLookupFunctionEntry(context_record.Rip, &image_base, 0LL);
  if ( v3 )
    RtlVirtualUnwind(0, image_base, Rip, v3, &context_record, &handler_data, &establisher_frame, 0LL);
  context_record.Rip = (unsigned __int64)retaddr;
  context_record.Rsp = (unsigned __int64)&v9;
  memset_0(&exception_record, 0, sizeof(exception_record));
  exception_record.ExceptionAddress = retaddr;
  exception_record.ExceptionCode = 1073741845;
  exception_record.ExceptionFlags = 1;
  exception_pointers.ExceptionRecord = &exception_record;
  v4 = IsDebuggerPresent();
  exception_pointers.ContextRecord = &context_record;
  SetUnhandledExceptionFilter(0LL);
  if ( !UnhandledExceptionFilter(&exception_pointers) && !v4 )
    _crt_debugger_hook(3);
}
