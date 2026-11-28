/*
 * XREFs of FlsSetValue @ 0x18004B4F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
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
