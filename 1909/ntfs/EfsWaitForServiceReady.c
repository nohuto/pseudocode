/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0258154
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C025CFF0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C025D030 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C0261434 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C0261520 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02615D4 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C0095B40.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C0095B40);
  if ( result == 258 )
    return -1073741790;
  return result;
}
