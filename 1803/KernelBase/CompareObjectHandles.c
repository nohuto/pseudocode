/*
 * XREFs of CompareObjectHandles @ 0x1800E66D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall CompareObjectHandles(HANDLE hFirstObjectHandle, HANDLE hSecondObjectHandle)
{
  int v2; // eax

  v2 = NtCompareObjects(hFirstObjectHandle, hSecondObjectHandle);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
