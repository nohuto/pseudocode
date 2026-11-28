/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x1C028E80C
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02892A0 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C0062CF0 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsAcquireRpcHandle @ 0x1C028DC64 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C028DD10 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C028DD94 (EfsRpcTryToReconnect.c)
 */

__int64 EfsNotifyEnterpriseFileCleanupClient()
{
  unsigned int Pointer; // ebx

  if ( !EfsAcquireRpcHandle() )
    return (unsigned int)-1073610729;
  Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
  if ( ((Pointer + 1073610729) & 0xFFFFFFFA) != 0 || Pointer == -1073610728 )
    goto LABEL_6;
  if ( EfsRpcTryToReconnect() )
  {
    Pointer = (unsigned int)EfsKRpcNotifyEnterpriseFileCleanup().Pointer;
LABEL_6:
    EfsReleaseRpcHandle();
  }
  return Pointer;
}
