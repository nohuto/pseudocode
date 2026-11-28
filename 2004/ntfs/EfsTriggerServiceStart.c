/*
 * XREFs of EfsTriggerServiceStart @ 0x1C0282C28
 * Callers:
 *     EfspCheckVolumeForRecoveryLog @ 0x1C01A0910 (EfspCheckVolumeForRecoveryLog.c)
 *     EfspCheckEfsPolicy @ 0x1C01A57F0 (EfspCheckEfsPolicy.c)
 *     EfsOpenFile @ 0x1C0284AC0 (EfsOpenFile.c)
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C0287AC0 (EdppNotifyEnterpriseFileCleanup.c)
 *     EdppNotifyEnterpriseFileWrite @ 0x1C0287B00 (EdppNotifyEnterpriseFileWrite.c)
 * Callees:
 *     <none>
 */

NTSTATUS EfsTriggerServiceStart()
{
  NTSTATUS result; // eax
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  if ( byte_1C00ADCC4 != 1 )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  result = ZwWaitForSingleObject(Handle, 0, &Timeout);
  if ( result )
    return ZwUpdateWnfStateData(&WNF_EFS_SERVICE_START, 0LL, 0, 0LL, 0LL, 0, 0);
  return result;
}
