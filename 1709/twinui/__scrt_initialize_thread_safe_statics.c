/*
 * XREFs of __scrt_initialize_thread_safe_statics @ 0x1800EE2B0
 * Callers:
 *     <none>
 * Callees:
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     __crtInitCritSecAndSpinCountEx @ 0x1800EEC38 (__crtInitCritSecAndSpinCountEx.c)
 *     __scrt_fastfail @ 0x1800EEC40 (__scrt_fastfail.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  FARPROC ProcAddress; // rsi
  FARPROC v2; // rdi
  FARPROC v3; // rax
  FARPROC v4; // rbx

  _crtInitCritSecAndSpinCountEx(&Tss_mutex, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( !ModuleHandleW )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( !ModuleHandleW )
    {
      _scrt_fastfail(7u);
      __debugbreak();
    }
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "InitializeConditionVariable");
  v2 = GetProcAddress(ModuleHandleW, "SleepConditionVariableCS");
  v3 = GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  v4 = v3;
  if ( ProcAddress && v2 && v3 )
  {
    Tss_event = 0LL;
    ((void (__fastcall *)(_RTL_CONDITION_VARIABLE *))ProcAddress)(&Tss_cv);
    encoded_sleep_condition_variable_cs = (int (__fastcall *)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int))(_security_cookie ^ __ROR8__(v2, 64 - ((unsigned __int8)_security_cookie & 0x3Fu)));
    encoded_wake_all_condition_variable = (void (__fastcall *)(_RTL_CONDITION_VARIABLE *))(_security_cookie ^ __ROR8__(v4, 64 - ((unsigned __int8)_security_cookie & 0x3Fu)));
  }
  else
  {
    Tss_event = CreateEventW(0LL, 1, 0, 0LL);
    if ( !Tss_event )
    {
      _scrt_fastfail(7u);
      JUMPOUT(0x1800EE3E1LL);
    }
  }
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0LL;
}
