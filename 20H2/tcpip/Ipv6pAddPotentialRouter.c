/*
 * XREFs of Ipv6pAddPotentialRouter @ 0x1C0193A40
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C0193930 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0086294 (IppTimerUpdateNextExpirationTick.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C01942E0 (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, __int128 *a2)
{
  __int64 v2; // rbx
  unsigned int v5; // edi
  _OWORD *PoolWithTag; // rax
  __int64 v7; // r8
  _OWORD *v8; // rbx
  __int128 v9; // xmm0
  unsigned __int64 v10; // r8
  unsigned int v11; // edx
  _QWORD *v12; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 392;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v5 = -1073741270;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x72757049u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      v9 = *a2;
      *((_DWORD *)PoolWithTag + 4) = 3;
      *(_OWORD *)((char *)PoolWithTag + 30) = v9;
      v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v11 = v10 + 1;
      *((_DWORD *)PoolWithTag + 5) = v10 + 1;
      if ( (_DWORD)v10 == -1 )
      {
        *((_DWORD *)PoolWithTag + 5) = 1;
        v11 = 1;
      }
      IppTimerUpdateNextExpirationTick(v10, v11);
      *((_DWORD *)v8 + 6) = 1;
      *((_BYTE *)v8 + 28) = 0;
      v12 = *(_QWORD **)(a1 + 480);
      if ( *v12 != a1 + 472 )
        __fastfail(3u);
      *(_QWORD *)v8 = a1 + 472;
      *((_QWORD *)v8 + 1) = v12;
      *v12 = v8;
      *(_QWORD *)(a1 + 480) = v8;
    }
    else
    {
      v5 = -1073741670;
      if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v7,
          L"IPv6 potential router (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
