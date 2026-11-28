/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0284470
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02892A0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C02892E0 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C028D718 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C028D824 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C028D8DC (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00B0F60.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00B0F60);
  if ( result == 258 )
    return -1073741790;
  return result;
}
