/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C0252750
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C024D8E0 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C024D948 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C0257D70 (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
