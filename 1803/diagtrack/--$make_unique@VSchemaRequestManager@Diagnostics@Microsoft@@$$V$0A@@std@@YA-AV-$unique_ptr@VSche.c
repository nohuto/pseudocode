/*
 * XREFs of ??$make_unique@VSchemaRequestManager@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VSchemaRequestManager@Diagnostics@Microsoft@@U?$default_delete@VSchemaRequestManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180070A44
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006D67C (--0SchemaRequestManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SchemaRequestManager **__fastcall std::make_unique<Microsoft::Diagnostics::SchemaRequestManager,,0>(
        Microsoft::Diagnostics::SchemaRequestManager **a1)
{
  Microsoft::Diagnostics::SchemaRequestManager *v3; // [rsp+40h] [rbp+8h]

  v3 = (Microsoft::Diagnostics::SchemaRequestManager *)operator new(0x1B8uLL);
  *a1 = Microsoft::Diagnostics::SchemaRequestManager::SchemaRequestManager(v3);
  return a1;
}
