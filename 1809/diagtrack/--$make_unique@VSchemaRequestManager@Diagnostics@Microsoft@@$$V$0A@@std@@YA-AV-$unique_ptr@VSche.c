/*
 * XREFs of ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180085674
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072D90 (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SchemaRequestManager **__fastcall std::make_unique<Microsoft::Diagnostics::SchemaRequestManager,,0>(
        Microsoft::Diagnostics::SchemaRequestManager **a1)
{
  Microsoft::Diagnostics::SchemaRequestManager *v2; // rcx

  v2 = (Microsoft::Diagnostics::SchemaRequestManager *)operator new(0x1B8uLL);
  *a1 = Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager(v2);
  return a1;
}
