/*
 * XREFs of ValStateInitialize @ 0x18007BD80
 * Callers:
 *     BaseRegGetClassKeyValueState @ 0x18007B05C (BaseRegGetClassKeyValueState.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     ValStateUpdate @ 0x180004DEC (ValStateUpdate.c)
 *     BaseRegGetUserAndMachineClass @ 0x180025E90 (BaseRegGetUserAndMachineClass.c)
 *     ValStateRelease @ 0x180027424 (ValStateRelease.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall ValStateInitialize(__int64 *a1, void *a2)
{
  int UserAndMachineClass; // edi
  PVOID Heap; // rax
  __int64 v7; // rbx
  void *v8; // rax
  HANDLE v9; // rcx
  void *v10; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  v10 = 0LL;
  Handle = 0LL;
  UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, a2, 0x2000000, &Handle, &v10);
  if ( UserAndMachineClass < 0 )
    return (unsigned int)UserAndMachineClass;
  if ( !v10 || !Handle )
  {
    *a1 = 0LL;
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x34uLL);
  v7 = (__int64)Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x30uLL);
    v8 = v10;
    *(_DWORD *)(v7 + 32) |= 1u;
    *(_QWORD *)(v7 + 8) = v8;
    *(_QWORD *)(v7 + 16) = Handle;
    *(_QWORD *)v7 = a2;
    UserAndMachineClass = ValStateUpdate(v7);
    if ( UserAndMachineClass < 0 )
      ValStateRelease((void **)v7);
    else
      *a1 = v7;
    return (unsigned int)UserAndMachineClass;
  }
  v9 = v10;
  if ( v10 == a2 )
    v9 = Handle;
  NtClose(v9);
  return 3221225495LL;
}
