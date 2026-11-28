/*
 * XREFs of _IsServerRunning @ 0x14006A514
 * Callers:
 *     WluiiWaitForServer @ 0x14006A420 (WluiiWaitForServer.c)
 *     WluiAbort @ 0x14006A54C (WluiAbort.c)
 * Callees:
 *     <none>
 */

__int64 IsServerRunning()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( Binding && hTargetProcessHandle )
    return WaitForSingleObject(hTargetProcessHandle, 0) == 258;
  return v0;
}
