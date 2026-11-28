/*
 * XREFs of ConstructKernelKeyPath @ 0x180031860
 * Callers:
 *     Wow64NtOpenKey @ 0x18002DE84 (Wow64NtOpenKey.c)
 *     Wow64NtCreateKey @ 0x18002E57C (Wow64NtCreateKey.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18002F060 (BaseRegOpenClassKeyFromLocation.c)
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     LocalOpenLocalMachine @ 0x180032370 (LocalOpenLocalMachine.c)
 * Callees:
 *     Wow64RedirectKeyPathInternal @ 0x1800519A8 (Wow64RedirectKeyPathInternal.c)
 *     Wow64DetectMachineTypeInternal @ 0x180059038 (Wow64DetectMachineTypeInternal.c)
 *     GetKeyPath @ 0x1800649CC (GetKeyPath.c)
 */

__int64 __fastcall ConstructKernelKeyPath(__int16 a1, __int64 a2, int *a3, __int64 a4, bool *a5, _UNICODE_STRING **a6)
{
  const UNICODE_STRING *v6; // rbp
  int v7; // r10d
  _UNICODE_STRING *v11; // r15
  int v12; // ebx
  void *v13; // rcx
  NTSTATUS KeyPath; // edi
  int v15; // eax
  _UNICODE_STRING *Heap; // rax
  _UNICODE_STRING *v18; // rbx
  __int64 v19; // rcx
  __int16 v20; // [rsp+28h] [rbp-40h]
  int KeyInformation; // [rsp+78h] [rbp+10h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+20h] BYREF

  v6 = *(const UNICODE_STRING **)(a2 + 16);
  v7 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  KeyInformation = 0;
  *(_BYTE *)a4 = 0;
  v11 = 0LL;
  *(_DWORD *)(a4 + 8) = 0;
  if ( v6->Length && (*(_QWORD *)(a2 + 8) == 0LL) != (*v6->Buffer == 92) )
  {
    KeyPath = -1073741765;
    goto LABEL_12;
  }
  v12 = a1 & 0x300;
  if ( v12 == 768 )
    goto LABEL_26;
  v13 = *(void **)(a2 + 8);
  if ( !v13 )
  {
    *a3 = v12;
    v15 = v12;
    goto LABEL_9;
  }
  KeyPath = NtQueryKey(v13, KeyHandleTagsInformation, &KeyInformation, 4u, &ResultLength);
  if ( KeyPath >= 0 )
  {
    v7 = KeyInformation & 0xF01;
    KeyInformation = v7;
    if ( v12 || (v12 = v7 & 0x300, v12 != 768) )
    {
      v15 = v12 | v7 & 0x401;
      *a3 = v15;
      if ( (v7 & 0x400) != 0 )
      {
        KeyPath = 0;
LABEL_11:
        *a5 = v15 != v7;
        goto LABEL_12;
      }
LABEL_9:
      if ( v12 == 512 )
      {
        Heap = (_UNICODE_STRING *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x1060uLL);
        v11 = Heap;
        if ( !Heap )
        {
          KeyPath = -1073741801;
          goto LABEL_12;
        }
        *(_DWORD *)&Heap->Length = 135790592;
        v18 = Heap + 1;
        Heap[1].Length = 0;
        Heap->Buffer = &Heap[2].Length;
        Heap[1].MaximumLength = 2072;
        Heap[1].Buffer = (PWCH)&Heap[131].Buffer;
        v19 = *(_QWORD *)(a2 + 8);
        if ( v19
          && ((KeyPath = GetKeyPath(v19, Heap), KeyPath < 0)
           || (KeyPath = RtlAppendUnicodeToString(v11, L"\\"), KeyPath < 0))
          || (KeyPath = RtlAppendUnicodeStringToString(v11, v6), KeyPath < 0)
          || (v20 = Wow64DetectMachineTypeInternal(),
              KeyPath = Wow64RedirectKeyPathInternal(&off_1801816A0, v11, &v11[1], a4, 512, v20),
              KeyPath < 0) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
          v11 = 0LL;
          goto LABEL_12;
        }
        v15 = *(_DWORD *)(a4 + 8);
        if ( (v15 & 0x300) == 0 )
        {
          v15 |= *a3 & 0x300;
          *(_DWORD *)(a4 + 8) = v15;
        }
        v7 = KeyInformation;
        *a3 = v15;
        if ( *(_BYTE *)a4 )
        {
          *(_QWORD *)(a2 + 8) = 0LL;
          *(_QWORD *)(a2 + 16) = v18;
          v15 = *a3;
        }
      }
      else
      {
        KeyPath = 0;
      }
      goto LABEL_11;
    }
LABEL_26:
    KeyPath = -1073741811;
  }
LABEL_12:
  *a6 = v11;
  return (unsigned int)KeyPath;
}
