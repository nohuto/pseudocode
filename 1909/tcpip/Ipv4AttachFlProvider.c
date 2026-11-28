/*
 * XREFs of Ipv4AttachFlProvider @ 0x1C00CC5A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0176974 (WPP_SF_s_ea_1C0176974.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx
  const void *v8; // rbp
  __int64 Pool; // rax
  NTSTATUS v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_QWORD *)(a3 + 32);
  if ( !v5 || *(_WORD *)(v5 + 4) != 2 )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x48uLL);
    v7[8] = a2;
    v7[5] = NmrBindingHandle;
    v8 = *(const void **)(a2 + 17272);
    Pool = FsbCreatePool(176LL, 0LL, 1651389513LL, 0LL);
    v7[7] = Pool;
    if ( Pool )
    {
      v10 = NmrClientAttachProvider(NmrBindingHandle, v7, v8, (PVOID *)v7 + 2, (const void **)v7 + 3);
      if ( v10 >= 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 17280), &LockHandle);
        while ( *(_DWORD *)(a2 + 17288) )
          ;
        v11 = (_QWORD *)(a2 + 17296);
        v12 = *(_QWORD *)(a2 + 17296);
        if ( *(_QWORD *)(v12 + 8) != a2 + 17296 )
          __fastfail(3u);
        *v7 = v12;
        v7[1] = v11;
        *(_QWORD *)(v12 + 8) = v7;
        *v11 = v7;
        ++*(_DWORD *)(a2 + 17312);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_bf292a18e7a730609c6dda9548560c93_Traceguids,
            *(_QWORD *)(a2 + 8));
        }
        if ( !*((_DWORD *)v7 + 9) )
          _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
        return (unsigned int)v10;
      }
      FsbDestroyPool(v7[7]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          (unsigned int)&WPP_bf292a18e7a730609c6dda9548560c93_Traceguids,
          *(_QWORD *)(a2 + 8),
          v10);
      }
    }
    else
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      v10 = -1073741670;
    }
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v10;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225626LL;
}
