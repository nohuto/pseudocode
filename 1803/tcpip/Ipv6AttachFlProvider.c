/*
 * XREFs of Ipv6AttachFlProvider @ 0x1C0182760
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // edx
  _QWORD *PoolWithTag; // rax
  _QWORD *v9; // rbx
  const void *v10; // rbp
  __int64 Pool; // rax
  NTSTATUS v12; // esi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v5 = *(_QWORD *)(a3 + 32);
  if ( !v5 || *(_WORD *)(v5 + 4) != 23 )
    return 3221226169LL;
  v6 = *(_DWORD *)(v5 + 8) - 24;
  if ( v6 )
  {
    if ( v6 == 107 )
    {
      if ( (byte_1C01D7004 & 1) != 0 )
        return 3221226169LL;
    }
    else if ( (byte_1C01D7004 & 0x10) != 0 )
    {
      return 3221226169LL;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  v9[8] = a2;
  v9[5] = NmrBindingHandle;
  v10 = *(const void **)(a2 + 17288);
  Pool = FsbCreatePool(256LL, 0LL, 1651390025LL, 0LL);
  v9[7] = Pool;
  if ( !Pool )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_18298cd4274233dd2ff1e4aa3aa35584_Traceguids,
        *(const char **)(a2 + 8));
    }
    ExFreePoolWithTag(v9, 0);
    return 3221225626LL;
  }
  v12 = NmrClientAttachProvider(NmrBindingHandle, v9, v10, (PVOID *)v9 + 2, (const void **)v9 + 3);
  if ( v12 >= 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 17296), &LockHandle);
    while ( *(_DWORD *)(a2 + 17304) )
      ;
    v13 = (_QWORD *)(a2 + 17312);
    v14 = *(_QWORD *)(a2 + 17312);
    if ( *(_QWORD *)(v14 + 8) != a2 + 17312 )
      __fastfail(3u);
    *v9 = v14;
    v9[1] = v13;
    *(_QWORD *)(v14 + 8) = v9;
    *v13 = v9;
    ++*(_DWORD *)(a2 + 17328);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_18298cd4274233dd2ff1e4aa3aa35584_Traceguids,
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
      LODWORD(ProviderDispatch) = v12;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_18298cd4274233dd2ff1e4aa3aa35584_Traceguids,
        *(const char **)(a2 + 8),
        ProviderDispatch);
    }
  }
  return (unsigned int)v12;
}
