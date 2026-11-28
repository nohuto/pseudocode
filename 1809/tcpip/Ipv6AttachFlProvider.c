/*
 * XREFs of Ipv6AttachFlProvider @ 0x1C00D8ED0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edx
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rbx
  const void *v9; // rbp
  __int64 Pool; // rax
  NTSTATUS v11; // esi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a3 + 32);
  if ( !v5 || *(_WORD *)(v5 + 4) != 23 )
    return 3221226169LL;
  v6 = *(_DWORD *)(v5 + 8) - 24;
  if ( !v6 )
    goto LABEL_6;
  if ( v6 != 107 )
  {
    if ( (byte_1C01F3004 & 0x10) == 0 )
      goto LABEL_6;
    return 3221226169LL;
  }
  if ( (byte_1C01F3004 & 1) != 0 )
    return 3221226169LL;
LABEL_6:
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v8[8] = a2;
  v8[5] = NmrBindingHandle;
  v9 = *(const void **)(a2 + 19368);
  Pool = FsbCreatePool(184LL, 0LL, 1651390025LL, 0LL);
  v8[7] = Pool;
  if ( !Pool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_3e582d0f15b839527f0ea0810c3a2460_Traceguids,
        *(_QWORD *)(a2 + 8));
    }
    ExFreePoolWithTag(v8, 0);
    return 3221225626LL;
  }
  v11 = NmrClientAttachProvider(NmrBindingHandle, v8, v9, (PVOID *)v8 + 2, (const void **)v8 + 3);
  if ( v11 < 0 )
  {
    FsbDestroyPool(v8[7]);
    ExFreePoolWithTag(v8, 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11,
        (unsigned int)&WPP_3e582d0f15b839527f0ea0810c3a2460_Traceguids,
        *(_QWORD *)(a2 + 8),
        v11);
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19376), &LockHandle);
    while ( *(_DWORD *)(a2 + 19384) )
      ;
    v12 = (_QWORD *)(a2 + 19392);
    v13 = *(_QWORD *)(a2 + 19392);
    if ( *(_QWORD *)(v13 + 8) != a2 + 19392 )
      __fastfail(3u);
    *v8 = v13;
    v8[1] = v12;
    *(_QWORD *)(v13 + 8) = v8;
    *v12 = v8;
    ++*(_DWORD *)(a2 + 19408);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_3e582d0f15b839527f0ea0810c3a2460_Traceguids,
        *(_QWORD *)(a2 + 8));
    }
    if ( !*((_DWORD *)v8 + 9) )
      _InterlockedIncrement((volatile signed __int32 *)v8 + 8);
  }
  return (unsigned int)v11;
}
