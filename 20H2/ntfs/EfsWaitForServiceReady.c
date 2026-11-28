/*
 * XREFs of EfsWaitForServiceReady @ 0x1C0283F10
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C0288D40 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0288D80 (EdppNotifyEnterpriseFileWrite.c)
 *     EfsDecryptFek @ 0x1C028D1B8 (EfsDecryptFek.c)
 *     EfsGenerateKey @ 0x1C028D2C4 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C028D37C (GenerateDirEfs.c)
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
