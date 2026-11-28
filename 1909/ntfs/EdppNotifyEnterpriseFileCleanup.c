/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C025CFF0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C02580EC (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0258154 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262528 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
