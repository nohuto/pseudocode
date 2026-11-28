/*
 * XREFs of IppAddRemoveInterfaceProcessorContext @ 0x1C01769E0
 * Callers:
 *     IppInterfaceListProcessorAddRemoveHandler @ 0x1C0177C88 (IppInterfaceListProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0176B44 (IppAddRemoveSubinterfacesProcessorContext.c)
 */

__int64 __fastcall IppAddRemoveInterfaceProcessorContext(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  unsigned int v7; // ebx
  void **v8; // rax
  void *v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = a1 + 384;
  v4 = a2;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      if ( a3 != 2 )
      {
        v7 = -1073741811;
        goto LABEL_16;
      }
      v8 = *(void ***)(a1 + 872);
      v9 = v8[v4];
      if ( v9 != *v8 )
      {
        ExFreePoolWithTag(v9, 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) = **(_QWORD **)(a1 + 872);
      }
    }
LABEL_15:
    v7 = IppAddRemoveSubinterfacesProcessorContext(a1, (unsigned int)v4, a3);
    goto LABEL_16;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) != **(_QWORD **)(a1 + 872) )
    goto LABEL_15;
  *(_QWORD *)(*(_QWORD *)(a1 + 872) + 8 * v4) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x66695049u);
  v11 = *(_QWORD **)(a1 + 872);
  if ( v11[v4] )
  {
    memset((void *)v11[v4], 0, 0x40uLL);
    goto LABEL_15;
  }
  v7 = -1073741670;
  v11[v4] = *v11;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
    McTemplateK0z(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"interface statistics (IPNG)");
LABEL_16:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v7;
}
