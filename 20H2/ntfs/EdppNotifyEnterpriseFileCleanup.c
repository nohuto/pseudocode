/*
 * XREFs of EdppNotifyEnterpriseFileCleanup @ 0x1C0288D40
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart @ 0x1C0283EA8 (EfsTriggerServiceStart.c)
 *     EfsWaitForServiceReady @ 0x1C0283F10 (EfsWaitForServiceReady.c)
 *     EfsNotifyEnterpriseFileCleanupClient @ 0x1C028E2AC (EfsNotifyEnterpriseFileCleanupClient.c)
 */

void __fastcall EdppNotifyEnterpriseFileCleanup(PVOID P)
{
  EfsTriggerServiceStart();
  if ( EfsWaitForServiceReady() >= 0 )
    EfsNotifyEnterpriseFileCleanupClient();
  ExFreePoolWithTag(P, 0x6D736645u);
}
