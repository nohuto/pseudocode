/*
 * XREFs of IpAttachIpsClient @ 0x1C0163600
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C01661E4 (IppUpdateIpsServiceChainsForClient.c)
 */

__int64 __fastcall IpAttachIpsClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v7; // rdi
  __int64 v8; // r14
  _QWORD *v9; // rbx
  _QWORD *PoolWithTag; // rax
  __int64 v13; // r8
  unsigned int v14; // edi
  PNDIS_GENERIC_OBJECT GenericObject; // rax
  __int64 v16; // r8
  const wchar_t *v17; // r9
  NDIS_HANDLE v18; // rax
  PIO_WORKITEM WorkItem; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int16 v24; // ax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v25; // rcx
  struct _IO_WORKITEM *v26; // rcx
  void *v27; // rcx
  struct _NDIS_GENERIC_OBJECT *v28; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-38h] BYREF
  _NET_BUFFER_LIST_POOL_PARAMETERS Parameters; // [rsp+40h] [rbp-20h] BYREF

  v7 = *(_QWORD *)(a3 + 32);
  v8 = a2 - 17456;
  v9 = 0LL;
  *(_QWORD *)&Parameters.Header.Type = 0LL;
  *(_QWORD *)&Parameters.PoolTag = 0LL;
  if ( !v7 || *(_WORD *)v7 < 2u )
  {
    v14 = -1073741811;
    goto LABEL_34;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x80uLL, 0x63535049u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v14 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, L"IPS client (IPNG)");
    return v14;
  }
  memset(PoolWithTag, 0, 0x80uLL);
  v9[1] = v9;
  *v9 = v9;
  v9[9] = a5;
  v9[10] = a4;
  v9[13] = a1;
  v9[2] = v8;
  *((_DWORD *)v9 + 6) = 1666404425;
  *((_WORD *)v9 + 30) = *(_WORD *)v7;
  *(_OWORD *)((char *)v9 + 28) = *(_OWORD *)(v7 + 4);
  *(_OWORD *)((char *)v9 + 44) = *(_OWORD *)(v7 + 20);
  *((_BYTE *)v9 + 62) = *(_BYTE *)(v7 + 38);
  v9[15] = *(_QWORD *)(v7 + 40);
  GenericObject = NdisAllocateGenericObject(0LL, 0x6E535049u, 0);
  v9[11] = GenericObject;
  if ( !GenericObject )
  {
    v14 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      v17 = L"IPS client ndis pool (IPNG)";
LABEL_11:
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v16, v17);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  Parameters.Header = (NDIS_OBJECT_HEADER)1048960;
  Parameters.fAllocateNetBuffer = 1;
  Parameters.ContextSize = *(_WORD *)(v7 + 36);
  Parameters.PoolTag = 1850953801;
  v18 = NdisAllocateNetBufferListPool((NDIS_HANDLE)v9[11], &Parameters);
  v9[12] = v18;
  if ( !v18 )
  {
    v14 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      v17 = L"IPS client NBL pool (IPNG)";
      goto LABEL_11;
    }
LABEL_34:
    if ( v9 )
    {
      v25 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v9[8];
      if ( v25 )
        ExFreeCacheAwareRundownProtection(v25);
      v26 = (struct _IO_WORKITEM *)v9[14];
      if ( v26 )
        IoFreeWorkItem(v26);
      v27 = (void *)v9[12];
      if ( v27 )
        NdisFreeNetBufferListPool(v27);
      v28 = (struct _NDIS_GENERIC_OBJECT *)v9[11];
      if ( v28 )
        NdisFreeGenericObject(v28);
      ExFreePoolWithTag(v9, 0);
    }
    return v14;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v9[14] = WorkItem;
  if ( !WorkItem )
  {
    v14 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      v17 = L"IPS client workitem (IPNG)";
      goto LABEL_11;
    }
    goto LABEL_34;
  }
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x63535049u);
  v9[8] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v14 = -1073741670;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    {
      v17 = L"IPS client rundown object (IPNG)";
      goto LABEL_11;
    }
    goto LABEL_34;
  }
  *a6 = v9;
  *a7 = *(_QWORD *)(a2 + 80);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 88), &LockHandle);
  while ( *(_DWORD *)(a2 + 96) )
    ;
  v22 = (_QWORD *)(a2 + 104);
  v23 = *(_QWORD *)(a2 + 104);
  if ( *(_QWORD *)(v23 + 8) != a2 + 104 )
    __fastfail(3u);
  *v9 = v23;
  v9[1] = v22;
  *(_QWORD *)(v23 + 8) = v9;
  *v22 = v9;
  v24 = *(_WORD *)(v8 + 28);
  if ( v24 == 2 )
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 4u);
  }
  else if ( v24 == 23 )
  {
    _interlockedbittestandset(&TcpipGlobalRscDisabledMask, 5u);
  }
  LOBYTE(v21) = 1;
  IppUpdateIpsServiceChainsForClient(v9, v21);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0;
}
