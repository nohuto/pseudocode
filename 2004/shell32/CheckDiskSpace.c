/*
 * XREFs of CheckDiskSpace @ 0x1800BA270
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

__int64 CheckDiskSpace()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !(unsigned int)SHQueueUserWorkItem(CheckDiskSpaceThreadProc, 0LL, 0LL, 0LL, 0LL, 0LL, 0) )
    return (unsigned int)ResultFromKnownLastError();
  return v0;
}
