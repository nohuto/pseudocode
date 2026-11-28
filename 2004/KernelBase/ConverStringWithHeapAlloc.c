/*
 * XREFs of ConverStringWithHeapAlloc @ 0x1800FF798
 * Callers:
 *     EnumResourceNamesInternal @ 0x1800475EC (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x18008C88C (EnumResourceLanguagesInternal.c)
 *     EnumResourceTypesInternal @ 0x1800FFA74 (EnumResourceTypesInternal.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ConverStringWithHeapAlloc(PCWCH UnicodeString, PVOID *a2, ULONG *a3)
{
  __int64 v6; // rax
  ULONG v7; // eax
  ULONG v8; // eax
  PVOID Heap; // rax
  ULONG ResultSize; // [rsp+40h] [rbp+8h] BYREF

  if ( !UnicodeString || !a3 )
    return -1073741811;
  v6 = -1LL;
  do
    ++v6;
  while ( UnicodeString[v6] );
  v7 = v6 + 1;
  ResultSize = v7;
  if ( *a3 < v7 )
  {
    if ( *a2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
      v7 = ResultSize;
      *a2 = 0LL;
    }
    v8 = v7 + 16;
    *a3 = v8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
    *a2 = Heap;
    if ( !Heap )
      return -1073741801;
    v7 = ResultSize;
  }
  if ( !*a2 )
    return -1073741801;
  return RtlUnicodeToMultiByteN((PCHAR)*a2, *a3, &ResultSize, UnicodeString, 2 * v7);
}
