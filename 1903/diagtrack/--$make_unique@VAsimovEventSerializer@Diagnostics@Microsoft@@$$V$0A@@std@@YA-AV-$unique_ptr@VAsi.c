/*
 * XREFs of ??$make_unique@VAsimovEventSerializer@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18006F19C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18007B71C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180041F84 (--0AsimovEventSerializer@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::AsimovEventSerializer **__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEventSerializer,,0>(
        Microsoft::Diagnostics::AsimovEventSerializer **a1)
{
  Microsoft::Diagnostics::AsimovEventSerializer *v2; // rcx

  v2 = (Microsoft::Diagnostics::AsimovEventSerializer *)operator new(0x1B58uLL);
  *a1 = Microsoft::Diagnostics::AsimovEventSerializer::AsimovEventSerializer(v2);
  return a1;
}
