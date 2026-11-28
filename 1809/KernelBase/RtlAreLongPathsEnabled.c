/*
 * XREFs of RtlAreLongPathsEnabled @ 0x18002ED90
 * Callers:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18002ED20 (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     CreateDirectoryW @ 0x18002EE00 (CreateDirectoryW.c)
 *     GetTempPathW @ 0x18006EE10 (GetTempPathW.c)
 *     CreateDirectoryExW @ 0x1800BDDB0 (CreateDirectoryExW.c)
 * Callees:
 *     GetProcAddress @ 0x18001FD50 (GetProcAddress.c)
 *     GetModuleHandleW @ 0x180047CB0 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
