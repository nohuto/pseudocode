/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C00A0888
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C00A04E0 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C00A0E54 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppMulticastTraceEx @ 0x1C009F144 (IppMulticastTraceEx.c)
 *     IppDestroyMulticastSessionState @ 0x1C009F1A0 (IppDestroyMulticastSessionState.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppMulticastTrace @ 0x1C00A0D1C (IppMulticastTrace.c)
 *     IppFindMulticastSessionState @ 0x1C00A12B8 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v3; // rax
  int v5; // esi
  char *v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbp
  int v11; // r15d
  int v12; // r12d
  __int64 *v13; // rcx
  const char *v15; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(unsigned int **)(a1 + 8);
  v5 = a3;
  v7 = *(char **)(*(_QWORD *)v3 + 40LL);
  if ( a3 < 0 )
  {
    v15 = "Error creating multicast session state";
LABEL_9:
    IppMulticastTraceEx(a1, (__int64)v15, (__int64)"Status", v7, a1, v5);
LABEL_10:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v5;
  }
  v8 = *(_QWORD *)(a2 + 16);
  if ( IppFindMulticastSessionState(v8, *(_QWORD *)v3, **(_QWORD **)(a1 + 16), v3[2]) )
  {
    v15 = "Another duplicate multicast session state exists";
    goto LABEL_9;
  }
  IppMulticastTrace(4LL, "Created multicast session state", v7, a1);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(_QWORD *)(a2 + 32);
  v11 = *(_DWORD *)(a2 + 48);
  v12 = *(_DWORD *)(a2 + 24);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 384), &LockHandle);
  while ( *(_DWORD *)(v9 + 392) )
    ;
  v5 = IppModifyMulticastGroupUnderLock(a1, 0, 0, 0, v12, v11, 0LL, v10);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v5 < 0 )
    goto LABEL_10;
  *(_QWORD *)(a2 + 56) = a1;
  v13 = *(__int64 **)(v8 + 96);
  if ( *v13 != v8 + 88 )
    __fastfail(3u);
  *(_QWORD *)a2 = v8 + 88;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v8 + 96) = a2;
  return 0LL;
}
