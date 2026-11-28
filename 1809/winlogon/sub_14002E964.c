/*
 * XREFs of sub_14002E964 @ 0x14002E964
 * Callers:
 *     sub_1400011F0 @ 0x1400011F0 (sub_1400011F0.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 *sub_14002E964()
{
  int v0; // edi
  HMODULE ModuleHandleW; // rbx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  qword_1400AAC18 = (__int64)sub_1400314B0;
  if ( !RequestContext )
  {
    v0 = 0;
    if ( byte_1400AA360 )
      goto LABEL_12;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_7;
    byte_1400AA34C = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_7:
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
              goto LABEL_11;
          }
          EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))sub_14007ADF0;
        }
      }
      byte_1400AA34C = 1;
    }
LABEL_11:
    byte_1400AA360 = 1;
LABEL_12:
    if ( byte_1400AA34C )
    {
      TraceGuidReg.RegHandle = 0LL;
      RequestContext = (ULONG64)&RequestContext;
      TraceGuidReg.Guid = &ControlGuid;
      RegisterTraceGuidsW(RequestAddress, &RequestContext, &ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, &RequestContext);
    }
    else
    {
      ((void (__fastcall *)(const GUID *, void (__fastcall *)(LPCGUID, int, char, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, unsigned __int16 *), ULONG64 *, ULONG64 *))EventRegister_0)(
        &ControlGuid,
        sub_140029E40,
        &RequestContext,
        &RequestContext);
    }
  }
  return &qword_1400AAC18;
}
