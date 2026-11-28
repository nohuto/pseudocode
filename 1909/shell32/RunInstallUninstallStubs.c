/*
 * XREFs of RunInstallUninstallStubs @ 0x1800CB000
 * Callers:
 *     <none>
 * Callees:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180085B6C (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x1800CB09C (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

void __fastcall RunInstallUninstallStubs(unsigned __int16 *a1)
{
  char v2; // di
  char v3; // bl
  __int64 v4; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McTemplateU0(a1, &Shell32_ActiveSetup_Start);
  v2 = LogonOptimizationPermitted(16LL);
  v3 = LogonOptimizationPermitted(32LL);
  RunInstallUninstallStubsWorker(a1, L"Software\\Wow6432Node\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  RunInstallUninstallStubsWorker(a1, L"Software\\Microsoft\\Active Setup\\Installed Components", v2, v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000000) != 0 )
    McTemplateU0(v4, &Shell32_ActiveSetup_Stop);
}
