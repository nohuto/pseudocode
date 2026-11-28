/*
 * XREFs of RtlAreLongPathsEnabled @ 0x180037B84
 * Callers:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x180037B18 (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     CreateDirectoryW @ 0x180038560 (CreateDirectoryW.c)
 *     GetTempPathW @ 0x1800608D0 (GetTempPathW.c)
 *     CreateDirectoryExW @ 0x1800A6DC0 (CreateDirectoryExW.c)
 * Callees:
 *     GetProcAddress @ 0x1800189A0 (GetProcAddress.c)
 *     GetModuleHandleW @ 0x18005A4C0 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

BOOLEAN RtlAreLongPathsEnabled(void)
{
  BOOLEAN (*ProcAddress)(void); // rax
  BOOLEAN v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (BOOLEAN (*)(void))`RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled;
  v1 = 0;
  if ( `RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled )
    return ProcAddress();
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  ProcAddress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled");
  `RtlAreLongPathsEnabled'::`2'::s_pfnRtlAreLongPathsEnabled = (__int64)ProcAddress;
  if ( ProcAddress )
    return ProcAddress();
  return v1;
}
