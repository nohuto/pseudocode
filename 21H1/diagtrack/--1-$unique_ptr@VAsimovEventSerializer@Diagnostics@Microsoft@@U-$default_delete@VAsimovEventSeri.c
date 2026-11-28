/*
 * XREFs of ??1?$unique_ptr@VAsimovEventSerializer@Diagnostics@Microsoft@@U?$default_delete@VAsimovEventSerializer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801892A8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018D894 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18019034C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180189E8C (--_GAsimovEventSerializer@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>::~unique_ptr<Microsoft::Diagnostics::AsimovEventSerializer>(
        Microsoft::Diagnostics::AsimovEventSerializer **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::AsimovEventSerializer *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::AsimovEventSerializer::`scalar deleting destructor'(v2, a2);
  return result;
}
