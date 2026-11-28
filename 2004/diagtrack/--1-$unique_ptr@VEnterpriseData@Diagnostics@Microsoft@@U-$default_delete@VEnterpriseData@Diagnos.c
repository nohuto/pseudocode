/*
 * XREFs of ??1?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180182468
 * Callers:
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801860B0 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??_GEnterpriseData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183058 (--_GEnterpriseData@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::EnterpriseData>::~unique_ptr<Microsoft::Diagnostics::EnterpriseData>(
        Microsoft::Diagnostics::EnterpriseData **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::EnterpriseData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::EnterpriseData::`scalar deleting destructor'(v2, a2);
  return result;
}
