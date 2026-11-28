/*
 * XREFs of FlsSetValue @ 0x18004FD00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsSetValue(DWORD dwFlsIndex, PVOID lpFlsData)
{
  int v2; // eax

  v2 = RtlFlsSetValue(dwFlsIndex, lpFlsData);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
