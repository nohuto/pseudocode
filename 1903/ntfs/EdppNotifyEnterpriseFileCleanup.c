/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C025D630
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C025872C (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0258794 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262B68 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
