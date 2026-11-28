/*
 * XREFs of Ipv6AttachFlProvider @ 0x1C00C9DE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     WPP_SF_sD @ 0x1C01768A4 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx
  const void *v8; // rbp
  __int64 Pool; // rax
  NTSTATUS v10; // esi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || *(_WORD *)(v4 + 4) != 23 )
    return 3221226169LL;
  if ( *(_DWORD *)(v4 + 8) == 24 )
    goto LABEL_6;
  if ( *(_DWORD *)(v4 + 8) != 131 )
  {
    if ( (byte_1C01F8004 & 0x10) == 0 )
      goto LABEL_6;
    return 3221226169LL;
  }
  if ( (byte_1C01F8004 & 1) != 0 )
    return 3221226169LL;
LABEL_6:
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  v7[8] = a2;
  v7[5] = NmrBindingHandle;
  v8 = *(const void **)(a2 + 17272);
  Pool = FsbCreatePool(184LL, 0LL, 1651390025LL, 0LL);
  v7[7] = Pool;
  if ( !Pool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    ExFreePoolWithTag(v7, 0);
    return 3221225626LL;
  }
  v10 = NmrClientAttachProvider(NmrBindingHandle, v7, v8, (PVOID *)v7 + 2, (const void **)v7 + 3);
  if ( v10 < 0 )
  {
    FsbDestroyPool(v7[7]);
    ExFreePoolWithTag(v7, 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        (unsigned int)&WPP_37a571542e1a361afd15c169827e0a53_Traceguids,
        *(_QWORD *)(a2 + 8),
        v10);
    }
  }
  else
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
        &WPP_37a571542e1a361afd15c169827e0a53_Traceguids,
        *(_QWORD *)(a2 + 8));
    }
    if ( !*((_DWORD *)v7 + 9) )
      _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
  }
  return (unsigned int)v10;
}
