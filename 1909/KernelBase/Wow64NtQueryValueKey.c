/*
 * XREFs of Wow64NtQueryValueKey @ 0x180103398
 * Callers:
 *     BaseRegQueryAndMergeValues @ 0x18010309C (BaseRegQueryAndMergeValues.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

__int64 __fastcall Wow64NtQueryValueKey(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID P,
        SIZE_T Size,
        PULONG ResultLength)
{
  int v6; // esi
  PVOID v7; // rbp
  PVOID Heap; // rbx
  unsigned int ValueKey; // edi

  v6 = 0;
  v7 = 0LL;
  Heap = P;
  if ( ((unsigned __int8)P & 7) != 0 )
  {
    v7 = P;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( !Heap )
      return 3221225495LL;
    v6 = 1;
  }
  ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValueInformationClass, Heap, Size, ResultLength);
  if ( v6 )
  {
    memcpy_0(v7, Heap, (unsigned int)Size);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  }
  return ValueKey;
}
