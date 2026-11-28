/*
 * XREFs of ?TriggerSynchronousRulesEvaluation@CProviderUtils@@SAJXZ @ 0x1802148D0
 * Callers:
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180081B60 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 CProviderUtils::TriggerSynchronousRulesEvaluation(void)
{
  HMODULE Library; // rax
  HMODULE v1; // rbx
  signed int LastError; // eax
  unsigned int v3; // edi
  int v4; // ecx
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  int v7; // eax

  Library = LoadLibraryExW(L"SPPC.DLL", 0LL, 0);
  v1 = Library;
  if ( Library && (ProcAddress = GetProcAddress(Library, "SLpTriggerServiceWorker")) != 0LL )
  {
    ModuleHandleW = GetModuleHandleW(0LL);
    v7 = ((__int64 (__fastcall *)(_QWORD, HMODULE, const wchar_t *, _QWORD))ProcAddress)(
           0LL,
           ModuleHandleW,
           L"syncreeval",
           0LL);
    v3 = v7;
    if ( v7 >= 0 )
      goto LABEL_11;
    v4 = v7;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v3 = LastError;
    }
    else
    {
      v3 = -2147467259;
    }
    v4 = v3;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  if ( v1 )
    FreeLibrary(v1);
  return v3;
}
