/*
 * XREFs of IppAddRemoveSubinterfacesProcessorContext @ 0x1C01479B8
 * Callers:
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C014786C (IppAddRemoveInterfaceProcessorContext.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 __fastcall IppAddRemoveSubinterfacesProcessorContext(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  unsigned int v6; // edi
  _QWORD *v8; // rsi
  _QWORD *i; // rbx
  void **v10; // rax
  void *v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rdx
  void *v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1 + 288;
  v4 = a2;
  v6 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 288), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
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
        v11 = v10[v4];
        if ( v11 != *v10 )
        {
          ExFreePoolWithTag(v11, 0);
          *(_QWORD *)(i[4] + 8 * v4) = *(_QWORD *)i[4];
        }
      }
    }
    else if ( *(_QWORD *)(i[4] + 8 * v4) == *(_QWORD *)i[4] )
    {
      *(_QWORD *)(i[4] + 8 * v4) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x69735049u);
      v13 = (_QWORD *)i[4];
      v14 = (void *)v13[v4];
      if ( !v14 )
      {
        v6 = -1073741670;
        v13[v4] = *v13;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        {
          McTemplateK0z(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v12,
            L"subinterface statistics (IPNG)");
        }
        break;
      }
      memset(v14, 0, 0x40uLL);
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return v6;
}
