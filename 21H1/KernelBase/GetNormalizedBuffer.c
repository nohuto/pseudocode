/*
 * XREFs of GetNormalizedBuffer @ 0x1800C9A00
 * Callers:
 *     NormalizeWrapper @ 0x1800D13E4 (NormalizeWrapper.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AA20 (SetLastError_0.c)
 */

__int64 __fastcall GetNormalizedBuffer(ULONG NormForm, PCWSTR SourceString, LONG SourceStringLength, PVOID *a4)
{
  int v8; // ebx
  WCHAR *Heap; // rax
  NTSTATUS v10; // esi
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  DestinationStringLength = 0;
  *a4 = 0LL;
  if ( RtlNormalizeString(NormForm, SourceString, SourceStringLength, 0LL, &DestinationStringLength) >= 0 )
  {
    v8 = 0;
    while ( 1 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (DestinationStringLength + 1));
      *a4 = Heap;
      if ( !Heap )
        break;
      v10 = RtlNormalizeString(NormForm, SourceString, SourceStringLength, Heap, &DestinationStringLength);
      if ( v10 >= 0 )
        return (unsigned int)DestinationStringLength;
      if ( *a4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
      *a4 = 0LL;
      if ( v10 == -1073741789 && ++v8 < 6 )
        continue;
      return 0xFFFFFFFFLL;
    }
    SetLastError_0(0xEu);
  }
  return 0xFFFFFFFFLL;
}
