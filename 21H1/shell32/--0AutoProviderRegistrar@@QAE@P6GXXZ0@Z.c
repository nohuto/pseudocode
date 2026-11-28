/*
 * XREFs of ??0AutoProviderRegistrar@@QAE@P6GXXZ0@Z @ 0x6997B743
 * Callers:
 *     _dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__ @ 0x698A49A0 (_dynamic_initializer_for__g_ProviderRegistrationMicrosoft_Windows_Deplorch__.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McGenEventTracingRegister@16 @ 0x699A5740 (_McGenEventTracingRegister@16.c)
 */

AutoProviderRegistrar *__thiscall AutoProviderRegistrar::AutoProviderRegistrar(
        AutoProviderRegistrar *this,
        void (__stdcall *a2)(),
        void (__stdcall *a3)())
{
  int v3; // edi
  HMODULE ModuleHandleW; // esi
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [esp+0h] [ebp-120h] BYREF
  _OSVERSIONINFOW VersionInformation; // [esp+8h] [ebp-118h] BYREF

  g_ProviderRegistrationMicrosoft_Windows_Deplorch = (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))AutoUnregisterMicrosoft_Windows_Deplorch;
  if ( !Microsoft_Windows_Deplorch_Context )
  {
    v3 = 0;
    if ( McGenTracingSupportInit )
      goto LABEL_19;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation)
      || ((McGenPreVista = VersionInformation.dwMajorVersion < 6, VersionInformation.dwMajorVersion > 6)
       || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1
        ? (v3 = 1)
        : (v3 = 0),
          VersionInformation.dwMajorVersion >= 6) )
    {
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v3 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0 )
      {
        PfnEventWrite = (int)GetProcAddress(ModuleHandleW, "EventWrite");
        if ( PfnEventWrite )
        {
          PfnEventRegister = (int (__stdcall *)(void *, WMIDPREQUEST, PVOID, int))GetProcAddress(
                                                                                    ModuleHandleW,
                                                                                    "EventRegister");
          if ( PfnEventRegister )
          {
            PfnEventUnregister = (int (__thiscall *)(_DWORD, _DWORD, _DWORD))GetProcAddress(
                                                                               ModuleHandleW,
                                                                               "EventUnregister");
            if ( PfnEventUnregister )
              goto LABEL_18;
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      McGenPreVista = 1;
    }
LABEL_18:
    McGenTracingSupportInit = 1;
LABEL_19:
    if ( McGenPreVista )
    {
      TraceGuidReg.RegHandle = 0;
      Microsoft_Windows_Deplorch_Context = (int)&Microsoft_Windows_Deplorch_Context;
      TraceGuidReg.Guid = &Microsoft_Windows_Deplorch;
      RegisterTraceGuidsW(
        McGenControlCallback,
        &Microsoft_Windows_Deplorch_Context,
        &Microsoft_Windows_Deplorch,
        1u,
        &TraceGuidReg,
        0,
        0,
        &Microsoft_Windows_Deplorch_Context);
    }
    else
    {
      PfnEventRegister(
        (void *)&Microsoft_Windows_Deplorch,
        (WMIDPREQUEST)McGenControlCallbackV2,
        &Microsoft_Windows_Deplorch_Context,
        (int)&Microsoft_Windows_Deplorch_Context);
    }
  }
  return (AutoProviderRegistrar *)&g_ProviderRegistrationMicrosoft_Windows_Deplorch;
}
