/*
 * XREFs of IppAddRemoveSubinterfacesProcessorContext @ 0x1C0177F60
 * Callers:
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C0177DEC (IppAddRemoveInterfaceProcessorContext.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 */

__int64 __fastcall IppAddRemoveSubinterfacesProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r15
  __int64 v4; // rbx
  unsigned int v6; // edi
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  void **v10; // rax
  void *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rdx
  void *v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = a2;
  v4 = a1 + 288;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(v4 + 8) )
    ;
  v8 = (_QWORD *)(a1 + 360);
  for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        if ( a3 != 2 )
        {
          v6 = -1073741811;
          break;
        }
        v10 = (void **)i[4];
        v11 = v10[v3];
        if ( v11 != *v10 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(i[4] + 8 * v3) = *(_QWORD *)i[4];
        }
      }
    }
    else if ( *(_QWORD *)(i[4] + 8 * v3) == *(_QWORD *)i[4] )
    {
      *(_QWORD *)(i[4] + 8 * v3) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x69735049u);
      v13 = (_QWORD *)i[4];
      v14 = (void *)v13[v3];
      if ( !v14 )
      {
        v6 = -1073741670;
        v13[v3] = *v13;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v12,
            L"subinterface statistics (IPNG)");
        break;
      }
      memset(v14, 0, 0x80uLL);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
