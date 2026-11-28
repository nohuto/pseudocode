/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x1C0262528
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C025CFF0 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C005D878 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsAcquireRpcHandle @ 0x1C02619C8 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C0261A74 (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C0261AF8 (EfsRpcTryToReconnect.c)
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
