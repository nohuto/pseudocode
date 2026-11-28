/*
 * XREFs of EfsWaitForServiceReady @ 0x1C024D948
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C0252750 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0252790 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C0256C34 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C0256DA0 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C0256E84 (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C0096C58.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C0096C58);
  if ( result == 258 )
    return -1073741790;
  return result;
}
