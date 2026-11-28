/*
 * XREFs of BaseRegQueryAndMergeValues @ 0x18010367C
 * Callers:
 *     BaseRegQueryMultipleClassKeyValues @ 0x180103864 (BaseRegQueryMultipleClassKeyValues.c)
 * Callees:
 *     memcpy_0 @ 0x180090E67 (memcpy_0.c)
 *     Wow64NtQueryValueKey @ 0x180103978 (Wow64NtQueryValueKey.c)
 */

__int64 __fastcall BaseRegQueryAndMergeValues(
        void *a1,
        void *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v9; // esi
  unsigned int v10; // ebp
  PVOID ProcessHeap; // rcx
  unsigned int v12; // r15d
  int v13; // r13d
  _DWORD *Heap; // rdi
  unsigned int v16; // r12d
  unsigned int *v17; // r14
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  ULONG v21; // eax
  ULONG v22; // ecx
  SIZE_T v23; // [rsp+20h] [rbp-58h]
  ULONG Size; // [rsp+30h] [rbp-48h] BYREF
  unsigned int Size_4; // [rsp+34h] [rbp-44h]

  v9 = 0;
  v10 = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  v12 = *a6 + 16 * a4;
  v13 = 0;
  Size_4 = *a6;
  Heap = RtlAllocateHeap(ProcessHeap, 0, v12);
  if ( !Heap )
    return 3221225495LL;
  v16 = 0;
  if ( !a4 )
  {
LABEL_18:
    v19 = 0;
    goto LABEL_19;
  }
  v17 = (unsigned int *)(a3 + 12);
  while ( 1 )
  {
    LODWORD(v23) = v12;
    v10 = (v10 + 3) & 0xFFFFFFFC;
    v9 = (v9 + 3) & 0xFFFFFFFC;
    v18 = Wow64NtQueryValueKey(a1, *(PUNICODE_STRING *)(v17 - 3), KeyValuePartialInformation, Heap, v23, &Size);
    v19 = v18;
    if ( v18 < 0 )
    {
      if ( v18 == -2147483643 )
        goto LABEL_10;
      if ( v18 != -1073741772 )
        goto LABEL_19;
      LODWORD(v23) = v12;
      v20 = Wow64NtQueryValueKey(a2, *(PUNICODE_STRING *)(v17 - 3), KeyValuePartialInformation, Heap, v23, &Size);
      v19 = v20;
      if ( v20 < 0 )
      {
        if ( v20 != -2147483643 )
          goto LABEL_19;
LABEL_10:
        v21 = Heap[2];
        v22 = Size;
        goto LABEL_12;
      }
    }
    v21 = Heap[2];
    v22 = v21;
    Size = v21;
LABEL_12:
    if ( v21 + v10 < v10 )
      break;
    if ( v21 + v10 > Size_4 || v13 )
    {
      v13 = 1;
    }
    else
    {
      *(v17 - 1) = v22;
      *v17 = v9;
      v17[1] = Heap[1];
      memcpy_0((void *)(a5 + v9), Heap + 3, v22);
      v10 += Heap[2];
      v22 = Size;
    }
    v9 += v22;
    ++v16;
    v17 += 6;
    if ( v16 >= a4 )
      goto LABEL_18;
  }
  v19 = -1073741801;
LABEL_19:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v19 >= 0 )
  {
    *a7 = v9;
    if ( v13 )
      return 2147483653LL;
    *a6 = v10;
  }
  return (unsigned int)v19;
}
