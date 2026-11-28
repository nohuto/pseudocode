/*
 * XREFs of sub_14007ADF0 @ 0x14007ADF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_14007ADF0(
        LPCGUID ControlGuid,
        ULONG (__cdecl *a2)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID),
        void *a3,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // esi
  HMODULE ModuleHandleW; // rdi
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( !a4 )
    return 87LL;
  if ( *a4 )
    return v4;
  v10 = 0;
  if ( !byte_1400AA360 )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( GetVersionExW(&VersionInformation) )
    {
      byte_1400AA34C = VersionInformation.dwMajorVersion < 6;
      if ( VersionInformation.dwMajorVersion > 6
        || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
      {
        v10 = 1;
      }
      if ( VersionInformation.dwMajorVersion < 6 )
        goto LABEL_19;
    }
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v10 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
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
            goto LABEL_19;
        }
        EventRegister_0 = (ULONG (__stdcall *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))sub_14007ADF0;
      }
    }
    byte_1400AA34C = 1;
LABEL_19:
    byte_1400AA360 = 1;
  }
  if ( !byte_1400AA34C )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))sub_140029E40;
    return (unsigned int)((__int64 (__fastcall *)(LPCGUID, ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID), void *, _QWORD *))EventRegister_0)(
                           ControlGuid,
                           a2,
                           a3,
                           a4);
  }
  if ( a3 )
  {
    if ( !a2 )
      a2 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))RequestAddress;
    *a4 = a3;
    TraceGuidReg.Guid = ControlGuid;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(a2, a3, ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, (PTRACEHANDLE)a3);
  }
  return 87;
}
