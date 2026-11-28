/*
 * XREFs of EQoSAttachQoSProvider @ 0x1C01405A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 */

__int64 __fastcall EQoSAttachQoSProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  char *PoolWithTag; // rax
  char *v9; // rdi
  __int16 **v10; // r14
  NTSTATUS v11; // ebp
  __int16 *v12; // rdx
  __int16 v13; // r8
  void **ProviderDispatch; // [rsp+20h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  if ( &EQoSPacerContext != (struct _NPI_CLIENT_CHARACTERISTICS *)a2 )
    return 3221225488LL;
  v6 = *(_QWORD *)(a3 + 16);
  if ( *(_DWORD *)(v6 + 4) != 1 )
    return 3221226169LL;
  v7 = *(_QWORD *)(v6 + 8) - 0x11D49B1AEB004A19LL;
  if ( *(_QWORD *)(v6 + 8) == 0x11D49B1AEB004A19LL )
    v7 = *(_QWORD *)(v6 + 16) + 0x43A688FBAFFFDC6FLL;
  if ( v7 )
    return 3221226169LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x63535145u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x30uLL);
  *((_QWORD *)v9 + 4) = NmrBindingHandle;
  *((_QWORD *)v9 + 5) = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = v9;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v10 = (__int16 **)(v9 + 8);
  v11 = NmrClientAttachProvider(NmrBindingHandle, v9, *(const void **)(a2 + 80), (PVOID *)v9, (const void **)v9 + 1);
  if ( v11 >= 0 )
  {
    v12 = *v10;
    v13 = **v10;
    if ( v13 < 0 && v12[1] == 128 )
    {
      *(_DWORD *)(a2 + 96) = 2;
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      LODWORD(ProviderDispatch) = (unsigned __int16)v12[1];
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_f6a6e0efb3af371af494f798f1a7c9f1_Traceguids,
        (unsigned __int16)v13,
        ProviderDispatch);
    }
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 104), &LockHandle);
  while ( *(_DWORD *)(a2 + 112) )
    ;
  *(_QWORD *)(a2 + 88) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(v9, 0x63535145u);
  return (unsigned int)v11;
}
