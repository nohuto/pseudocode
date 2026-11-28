/*
 * XREFs of HeapQueryInformation @ 0x18010ABC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 */

BOOL __stdcall HeapQueryInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PVOID HeapInformation,
        SIZE_T HeapInformationLength,
        PSIZE_T ReturnLength)
{
  int v5; // eax

  v5 = RtlQueryHeapInformation(HeapHandle, HeapInformationClass, HeapInformation, HeapInformationLength, ReturnLength);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
