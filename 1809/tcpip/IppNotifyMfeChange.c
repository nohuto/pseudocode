/*
 * XREFs of IppNotifyMfeChange @ 0x1C0192030
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0064CA0 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     IppCopyMfeKey @ 0x1C0191208 (IppCopyMfeKey.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, _QWORD **a7)
{
  __int64 v7; // r14
  __int64 v12; // rsi
  unsigned int v13; // r10d
  _QWORD *PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v16; // r12
  int v17; // ebp
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // edi
  char *v22; // rax
  _DWORD *v23; // rbp
  _QWORD *v24; // rdi
  unsigned int v25; // eax

  v7 = *(_QWORD *)(a1 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 19528)) )
    return 3221225473LL;
  v12 = *(_QWORD *)(v7 + 19520);
  if ( !RoReferenceEx((volatile signed __int32 *)(v12 + 208)) )
  {
LABEL_4:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13 + 16LL, 0x676E7049u);
  if ( !PoolWithTag )
  {
LABEL_6:
    _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 208), 0xFFFFFFFE);
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)IppDeviceObject);
  v16 = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    goto LABEL_6;
  }
  *PoolWithTag = WorkItem;
  PoolWithTag[1] = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 32), 1u);
  *((_DWORD *)PoolWithTag + 4) = a2;
  if ( !a2 )
    goto LABEL_12;
  v17 = a2 - 1;
  if ( v17 )
  {
    if ( v17 == 1 )
    {
LABEL_12:
      *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(a4 + 8);
      v18 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v19 = *(_QWORD *)(v18 + 8);
      v20 = *(unsigned int *)(v18 + 16);
      v21 = *(_DWORD *)(v19 + 40) - v20;
      if ( v21 >= 0x100 )
        v21 = 256;
      if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      {
        v22 = *(char **)(v19 + 24);
      }
      else
      {
        v22 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
        v20 = *(unsigned int *)(v18 + 16);
      }
      *((_DWORD *)PoolWithTag + 7) = v21;
      memmove(PoolWithTag + 4, &v22[v20], v21);
    }
  }
  else
  {
    v23 = PoolWithTag + 3;
    *((_DWORD *)PoolWithTag + 5) = a6;
    v24 = *a7;
    while ( v24 != a7 )
    {
      v25 = IppCopyMfeKey((__int64)v24, v23);
      v24 = (_QWORD *)*v24;
      v23 = (_DWORD *)((char *)v23 + v25);
    }
  }
  IoQueueWorkItem(v16, IppNotifyMfeChangeWorker, DelayedWorkQueue, PoolWithTag);
  return 0LL;
}
