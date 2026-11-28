/*
 * XREFs of sub_140022724 @ 0x140022724
 * Callers:
 *     sub_140001260 @ 0x140001260 (sub_140001260.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

int sub_140022724()
{
  ULONG (__cdecl *EtwEventWrite)(REGHANDLE, PCEVENT_DESCRIPTOR, ULONG, PEVENT_DATA_DESCRIPTOR); // rax
  HMODULE phModule; // [rsp+20h] [rbp-18h] BYREF

  EtwEventRegister_0 = 0LL;
  qword_1400AAC40 = 0LL;
  phModule = 0LL;
  *(_OWORD *)&EtwEventUnregister_0 = 0LL;
  LODWORD(EtwEventWrite) = GetModuleHandleExW(1u, L"ntdll.dll", &phModule);
  if ( (_DWORD)EtwEventWrite )
  {
    if ( phModule )
    {
      EtwEventRegister_0 = (NTSTATUS (__cdecl *)(LPCGUID, PENABLECALLBACK, PVOID, PREGHANDLE))GetProcAddress(
                                                                                                phModule,
                                                                                                "EtwEventRegister");
      EtwEventUnregister_0 = (ULONG (__cdecl *)(REGHANDLE))GetProcAddress(phModule, "EtwEventUnregister");
      *(&EtwEventUnregister_0 + 1) = (ULONG (__cdecl *)(REGHANDLE))GetProcAddress(phModule, "EtwEventEnabled");
      EtwEventWrite = (ULONG (__cdecl *)(REGHANDLE, PCEVENT_DESCRIPTOR, ULONG, PEVENT_DATA_DESCRIPTOR))GetProcAddress(phModule, "EtwEventWrite");
      qword_1400AAC40 = (__int64)EtwEventWrite;
      if ( !EtwEventRegister_0 || !EtwEventUnregister_0 || !*(&EtwEventUnregister_0 + 1) || !EtwEventWrite )
      {
        EtwEventRegister_0 = 0LL;
        qword_1400AAC40 = 0LL;
        *(_OWORD *)&EtwEventUnregister_0 = 0LL;
      }
    }
  }
  return (int)EtwEventWrite;
}
