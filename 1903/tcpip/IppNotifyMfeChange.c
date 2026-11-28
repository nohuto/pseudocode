/*
 * XREFs of IppNotifyMfeChange @ 0x1C0193644
 * Callers:
 *     IppMfeSetTimeOut @ 0x1C006D340 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1C0192F64 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C007CADC (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCopyMfeKey @ 0x1C0192808 (IppCopyMfeKey.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, _QWORD **a7)
{
  __int64 v7; // r14
  __int64 v12; // rbp
  unsigned int v13; // r10d
  _QWORD *PoolWithTag; // rbx
  __int64 v15; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  struct _IO_WORKITEM *v18; // r12
  int v19; // esi
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned int v23; // edi
  char *v24; // rax
  _DWORD *v25; // rbp
  _QWORD *v26; // rdi
  unsigned int v27; // eax

  v7 = *(_QWORD *)(a1 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 17432)) )
    return 3221225473LL;
  v12 = *(_QWORD *)(v7 + 17424);
  if ( !RoReferenceEx((volatile signed __int32 *)(v12 + 208)) )
  {
LABEL_4:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13 + 16LL, 0x676E7049u);
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v15,
        L"Mfe work item context (IPNG)");
LABEL_9:
    _InterlockedExchangeAdd((volatile signed __int32 *)(v12 + 208), 0xFFFFFFFE);
    goto LABEL_4;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v18 = WorkItem;
  if ( !WorkItem )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v17,
        L"Mfe work item (IPNG)");
    ExFreePoolWithTag(PoolWithTag, 0);
    goto LABEL_9;
  }
  *PoolWithTag = WorkItem;
  PoolWithTag[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
  *((_DWORD *)PoolWithTag + 4) = a2;
  if ( !a2 )
    goto LABEL_18;
  v19 = a2 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
LABEL_18:
      *((_DWORD *)PoolWithTag + 5) = *(_DWORD *)(a4 + 8);
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v21 = *(_QWORD *)(v20 + 8);
      v22 = *(unsigned int *)(v20 + 16);
      v23 = *(_DWORD *)(v21 + 40) - v22;
      if ( v23 >= 0x100 )
        v23 = 256;
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v24 = *(char **)(v21 + 24);
      }
      else
      {
        v24 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
        v22 = *(unsigned int *)(v20 + 16);
      }
      *((_DWORD *)PoolWithTag + 7) = v23;
      memmove(PoolWithTag + 4, &v24[v22], v23);
    }
  }
  else
  {
    v25 = PoolWithTag + 3;
    *((_DWORD *)PoolWithTag + 5) = a6;
    v26 = *a7;
    while ( v26 != a7 )
    {
      v27 = IppCopyMfeKey((__int64)v26, v25);
      v26 = (_QWORD *)*v26;
      v25 = (_DWORD *)((char *)v25 + v27);
    }
  }
  IoQueueWorkItem(v18, IppNotifyMfeChangeWorker, DelayedWorkQueue, PoolWithTag);
  return 0LL;
}
