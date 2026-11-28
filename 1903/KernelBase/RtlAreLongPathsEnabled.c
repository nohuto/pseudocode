/*
 * XREFs of RtlAreLongPathsEnabled @ 0x18002B280
 * Callers:
 *     CreateDirectoryW @ 0x18002A970 (CreateDirectoryW.c)
 *     ?AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z @ 0x18002B20C (-AreOptionsValidAndOptInLongPathAwareProcess@@YA_NAEAW4PATHCCH_OPTIONS@@@Z.c)
 *     GetTempPathW @ 0x18006D940 (GetTempPathW.c)
 *     CreateDirectoryExW @ 0x1800BC970 (CreateDirectoryExW.c)
 * Callees:
 *     GetProcAddress @ 0x18001B040 (GetProcAddress.c)
 *     GetModuleHandleW @ 0x180057240 (GetModuleHandleW.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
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
