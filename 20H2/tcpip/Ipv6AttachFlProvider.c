/*
 * XREFs of Ipv6AttachFlProvider @ 0x1C0193150
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014D548 (WPP_SF_s_ea_1C014D548.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  _QWORD *PoolWithTag; // rax
  __int64 v8; // r8
  _QWORD *v9; // rbx
  const void *v10; // rbp
  __int64 Pool; // rax
  __int64 v12; // r8
  NTSTATUS v13; // esi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || *(_WORD *)(v4 + 4) != 23 )
    return 3221226169LL;
  if ( *(_DWORD *)(v4 + 8) != 24 )
  {
    if ( *(_DWORD *)(v4 + 8) == 131 )
    {
      if ( (byte_1C01F5004 & 1) != 0 )
        return 3221226169LL;
    }
    else if ( (byte_1C01F5004 & 0x10) != 0 )
    {
      return 3221226169LL;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"IPv6 provider context (IPNG)");
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x48uLL);
  v9[8] = a2;
  v9[5] = NmrBindingHandle;
  v10 = *(const void **)(a2 + 19368);
  Pool = FsbCreatePool(184LL, 0LL, 1651390025LL, 0LL);
  v9[7] = Pool;
  if ( !Pool )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"IPv6 neighbor pool (IPNG)");
    ExFreePoolWithTag(v9, 0);
    return 3221225626LL;
  }
  v13 = NmrClientAttachProvider(NmrBindingHandle, v9, v10, (PVOID *)v9 + 2, (const void **)v9 + 3);
  if ( v13 >= 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 19376), &LockHandle);
    while ( *(_DWORD *)(a2 + 19384) )
      ;
    v14 = (_QWORD *)(a2 + 19392);
    v15 = *(_QWORD *)(a2 + 19392);
    if ( *(_QWORD *)(v15 + 8) != a2 + 19392 )
      __fastfail(3u);
    *v9 = v15;
    v9[1] = v14;
    *(_QWORD *)(v15 + 8) = v9;
    *v14 = v9;
    ++*(_DWORD *)(a2 + 19408);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_41d5e4a7d4213b51bb8d80f3504eef79_Traceguids,
        *(const char **)(a2 + 8));
    }
    if ( !*((_DWORD *)v9 + 9) )
      _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
  }
  else
  {
    FsbDestroyPool(v9[7]);
    ExFreePoolWithTag(v9, 0);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(ProviderDispatch) = v13;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_41d5e4a7d4213b51bb8d80f3504eef79_Traceguids,
        *(const char **)(a2 + 8),
        ProviderDispatch);
    }
  }
  return (unsigned int)v13;
}
