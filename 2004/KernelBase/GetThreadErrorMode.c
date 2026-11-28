/*
 * XREFs of GetThreadErrorMode @ 0x180107470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetThreadErrorMode()
{
  ULONG ThreadErrorMode; // eax
  char v1; // r9
  DWORD v2; // r8d
  DWORD result; // eax

  ThreadErrorMode = RtlGetThreadErrorMode();
  v1 = ThreadErrorMode;
  v2 = (ThreadErrorMode >> 4) & 1 | 2;
  if ( (ThreadErrorMode & 0x20) == 0 )
    v2 = (ThreadErrorMode >> 4) & 1;
  result = v2 | 0x8000;
  if ( (v1 & 0x40) == 0 )
    return v2;
  return result;
}
