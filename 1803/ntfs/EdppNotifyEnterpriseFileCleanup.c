/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C02282C0
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C02240A0 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C02240FC (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C022CA8C (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
