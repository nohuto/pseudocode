/*
 * XREFs of ??1?$unique_ptr@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@U?$default_delete@VInProcConfiguration@LifetimeManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A4D8
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018174C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>::~unique_ptr<Microsoft::Diagnostics::LifetimeManager::InProcConfiguration>(
        void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)8);
}
