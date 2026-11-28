/*
 * XREFs of _IsServerRunning @ 0x14002BE60
 * Callers:
 *     WluiAbort @ 0x14002BDDC (WluiAbort.c)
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
