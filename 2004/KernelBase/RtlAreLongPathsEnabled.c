/*
 * XREFs of RtlAreLongPathsEnabled @ 0x180026800
 * Callers:
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18002678C (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     CreateDirectoryW @ 0x180033100 (CreateDirectoryW.c)
 *     GetTempPathW @ 0x18006E600 (GetTempPathW.c)
 *     CreateDirectoryExW @ 0x1800C4030 (CreateDirectoryExW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180032D20 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x1800406A0 (GetProcAddress.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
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
