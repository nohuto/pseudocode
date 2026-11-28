/*
 * XREFs of Ipv4AttachFlProvider @ 0x1C017AFF0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v7; // rbx
  const void *v9; // rbp
  __int64 Pool; // rax
  NTSTATUS v11; // edi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3 && *(_WORD *)(v3 + 4) == 2 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x63704C46u);
    v7 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, 0x48uLL);
    v7[8] = a2;
    v7[5] = NmrBindingHandle;
    v9 = *(const void **)(a2 + 17288);
    Pool = FsbCreatePool(256LL, 0LL, 1651389513LL, 0LL);
    v7[7] = Pool;
    if ( Pool )
    {
      v11 = NmrClientAttachProvider(NmrBindingHandle, v7, v9, (PVOID *)v7 + 2, (const void **)v7 + 3);
      if ( v11 >= 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 17296), &LockHandle);
        while ( *(_DWORD *)(a2 + 17304) )
          ;
        v12 = (_QWORD *)(a2 + 17312);
        v13 = *(_QWORD *)(a2 + 17312);
        if ( *(_QWORD *)(v13 + 8) != a2 + 17312 )
          __fastfail(3u);
        *v7 = v13;
        v7[1] = v12;
        *(_QWORD *)(v13 + 8) = v7;
        *v12 = v7;
        ++*(_DWORD *)(a2 + 17328);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_6a28b2c10a5d310d3f3d57142c9f5560_Traceguids,
            *(const char **)(a2 + 8));
        }
        if ( !*((_DWORD *)v7 + 9) )
          _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
        return (unsigned int)v11;
      }
      FsbDestroyPool(v7[7]);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v11;
        WPP_SF_sD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_6a28b2c10a5d310d3f3d57142c9f5560_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_6a28b2c10a5d310d3f3d57142c9f5560_Traceguids,
          *(const char **)(a2 + 8));
      }
      v11 = -1073741670;
    }
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v11;
  }
  return 3221226169LL;
}
