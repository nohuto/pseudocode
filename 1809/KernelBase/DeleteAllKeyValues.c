/*
 * XREFs of DeleteAllKeyValues @ 0x18000DF24
 * Callers:
 *     RegDeleteTreeW @ 0x18000D7F0 (RegDeleteTreeW.c)
 * Callees:
 *     RegDeleteValueW @ 0x18000E070 (RegDeleteValueW.c)
 *     RegEnumValueW @ 0x180026F40 (RegEnumValueW.c)
 */

__int64 __fastcall DeleteAllKeyValues(HKEY hKey)
{
  DWORD v2; // esi
  WCHAR *Heap; // rdi
  LSTATUS v4; // eax
  unsigned int v5; // ebx
  DWORD cchValueName; // [rsp+68h] [rbp+10h] BYREF

  v2 = 520;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20AuLL);
  if ( !Heap )
    return 8LL;
  while ( 1 )
  {
    for ( cchValueName = v2 >> 1; ; cchValueName = v2 >> 1 )
    {
      v4 = RegEnumValueW(hKey, 0, Heap, &cchValueName, 0LL, 0LL, 0LL, 0LL);
      v5 = v4;
      if ( v4 != 234 )
        break;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( cchValueName + 1 >= 0x7FFFFFFE )
        return 8LL;
      v2 = 2 * cchValueName + 2;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v2 + 2LL);
      if ( !Heap )
        return 8LL;
    }
    if ( v4 == 259 )
      break;
    if ( !v4 )
    {
      Heap[cchValueName] = 0;
      v5 = RegDeleteValueW(hKey, Heap);
      if ( !v5 )
        continue;
    }
    goto LABEL_9;
  }
  v5 = 0;
LABEL_9:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v5;
}
