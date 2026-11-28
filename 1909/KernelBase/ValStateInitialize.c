/*
 * XREFs of ValStateInitialize @ 0x18000E6C4
 * Callers:
 *     LocalBaseRegQueryInfoKey @ 0x1800335D0 (LocalBaseRegQueryInfoKey.c)
 *     BaseRegGetClassKeyValueState @ 0x18007AE98 (BaseRegGetClassKeyValueState.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18000F80C (BaseRegGetUserAndMachineClass.c)
 *     ValStateUpdate @ 0x18000FA08 (ValStateUpdate.c)
 *     ValStateRelease @ 0x18007AF58 (ValStateRelease.c)
 */

__int64 __fastcall ValStateInitialize(_QWORD *a1, void *a2)
{
  int UserAndMachineClass; // edi
  _QWORD *Heap; // rax
  _DWORD *v7; // rbx
  _QWORD *v8; // rcx
  void *v9; // rax
  HANDLE v10; // rcx
  void *v11; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  Handle = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000LL, &Handle, &v11);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  if ( !v11 || !Handle )
  {
    *a1 = 0LL;
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v7 = Heap;
  if ( Heap )
  {
    Heap[3] = 0LL;
    v8 = Heap;
    Heap[4] = 0LL;
    Heap[5] = 0LL;
    v9 = v11;
    v7[8] |= 1u;
    *((_QWORD *)v7 + 1) = v9;
    *((_QWORD *)v7 + 2) = Handle;
    *(_QWORD *)v7 = a2;
    UserAndMachineClass = ValStateUpdate(v8);
    if ( UserAndMachineClass < 0 )
      ValStateRelease(v7);
    else
      *a1 = v7;
    return (unsigned int)UserAndMachineClass;
  }
  v10 = v11;
  if ( v11 == a2 )
    v10 = Handle;
  NtClose(v10);
  return 3221225495LL;
}
