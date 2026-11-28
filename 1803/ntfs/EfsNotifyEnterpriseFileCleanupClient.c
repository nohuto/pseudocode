/*
 * XREFs of EfsNotifyEnterpriseFileCleanupClient @ 0x1C022CA8C
 * Callers:
 *     EdppNotifyEnterpriseFileCleanup @ 0x1C02282C0 (EdppNotifyEnterpriseFileCleanup.c)
 * Callees:
 *     EfsKRpcNotifyEnterpriseFileCleanup @ 0x1C00574E8 (EfsKRpcNotifyEnterpriseFileCleanup.c)
 *     EfsAcquireRpcHandle @ 0x1C022C038 (EfsAcquireRpcHandle.c)
 *     EfsReleaseRpcHandle @ 0x1C022C0CC (EfsReleaseRpcHandle.c)
 *     EfsRpcTryToReconnect @ 0x1C022C13C (EfsRpcTryToReconnect.c)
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
