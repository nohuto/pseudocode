/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0282C90
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C0287AC0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0287B00 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C028BF38 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C028C044 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C028C0FC (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C00AFF60.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C00AFF60);
  if ( result == 258 )
    return -1073741790;
  return result;
}
