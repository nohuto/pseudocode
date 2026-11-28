/*
 * XREFs of RunInstallUninstallStubs @ 0x180207B80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x180206A40 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180206C40 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1)
{
  char v2; // di
  char v3; // bl
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McTemplateU0((__int64)a1, &Shell32_ActiveSetup_Start);
  v2 = LogonOptimizationPermitted(16);
  v3 = LogonOptimizationPermitted(32);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McTemplateU0(v4, &Shell32_ActiveSetup_Stop);
}
