/*
 * XREFs of sub_1800A4960 @ 0x1800A4960
 * Callers:
 *     sub_180002810 @ 0x180002810 (sub_180002810.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *sub_1800A4960()
{
  int v0; // edi
  HMODULE ModuleHandleW; // rbx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  qword_1806D8F98 = (__int64)sub_1800AA0A0;
  if ( !RegistrationHandle )
  {
    v0 = 0;
    if ( byte_1806D75C8 )
      goto LABEL_9;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_4;
    byte_1806D75B1 = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_4:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW || v0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
      {
        EventWrite = (ULONG (__stdcall *)(REGHANDLE, PCEVENT_DESCRIPTOR, ULONG, PEVENT_DATA_DESCRIPTOR))GetProcAddress(ModuleHandleW, "EventWrite");
        if ( EventWrite )
        {
          EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))GetProcAddress(
                                                                                                ModuleHandleW,
                                                                                                "EventRegister");
          if ( EventRegister_0 )
          {
            EventUnregister_0 = (ULONG (__stdcall *)(REGHANDLE))GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( EventUnregister_0 )
              goto LABEL_8;
          }
          EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))sub_18012CEB0;
        }
      }
      byte_1806D75B1 = 1;
    }
LABEL_8:
    byte_1806D75C8 = 1;
LABEL_9:
    if ( byte_1806D75B1 )
    {
      TraceGuidReg.RegHandle = 0LL;
      RegistrationHandle = (ULONG64)&RegistrationHandle;
      TraceGuidReg.Guid = &ControlGuid;
      RegisterTraceGuidsW(
        RequestAddress,
        &RegistrationHandle,
        &ControlGuid,
        1u,
        &TraceGuidReg,
        0LL,
        0LL,
        &RegistrationHandle);
    }
    else
    {
      ((void (__fastcall *)(const GUID *, void (__fastcall *)(LPCGUID, int, char, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, unsigned __int16 *), ULONG64 *, ULONG64 *))EventRegister_0)(
        &ControlGuid,
        sub_18009EC40,
        &RegistrationHandle,
        &RegistrationHandle);
    }
  }
  return &qword_1806D8F98;
}
