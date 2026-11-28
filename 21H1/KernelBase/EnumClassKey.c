/*
 * XREFs of EnumClassKey @ 0x180066864
 * Callers:
 *     ClassKeyCountSubKeys @ 0x180001B8C (ClassKeyCountSubKeys.c)
 *     EnumStateChooseNext @ 0x1800666EC (EnumStateChooseNext.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EnumClassKey(HANDLE KeyHandle, __int64 a2)
{
  PVOID Heap; // rbx
  ULONG *ResultLength; // rsi
  NTSTATUS result; // eax

  Heap = (PVOID)(a2 + 24);
  ResultLength = (ULONG *)(a2 + 8);
  result = NtEnumerateKey(
             KeyHandle,
             *(_DWORD *)(a2 + 12),
             KeyNodeInformation,
             (PVOID)(a2 + 24),
             0x120u,
             (PULONG)(a2 + 8));
  if ( result == -2147483643 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *ResultLength);
    if ( !Heap )
      return -1073741801;
    result = NtEnumerateKey(KeyHandle, *(_DWORD *)(a2 + 12), KeyNodeInformation, Heap, *ResultLength, ResultLength);
  }
  if ( result >= 0 )
  {
    *(_QWORD *)a2 = Heap;
    return 0;
  }
  return result;
}
