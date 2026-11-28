/*
 * XREFs of EfsWaitForServiceReady @ 0x1C02240FC
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02282C0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0228300 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C022BABC (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C022BBA8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C022BC5C (GenerateDirEfs.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsWaitForServiceReady()
{
  NTSTATUS result; // eax

  if ( !Handle )
    return -1073741811;
  stru_1C008D980.QuadPart = -200000000LL;
  result = ZwWaitForSingleObject(Handle, 0, &stru_1C008D980);
  if ( result == 258 )
    return -1073741790;
  return result;
}
