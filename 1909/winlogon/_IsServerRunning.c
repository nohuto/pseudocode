/*
 * XREFs of _IsServerRunning @ 0x140025974
 * Callers:
 *     WluiAbort @ 0x1400258EC (WluiAbort.c)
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
