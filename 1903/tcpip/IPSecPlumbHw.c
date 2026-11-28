/*
 * XREFs of IPSecPlumbHw @ 0x1C024FEF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1C0133E08 (WPP_SF_Dd.c)
 *     WPP_SF_DDd @ 0x1C014377C (WPP_SF_DDd.c)
 *     WfpErrorToNtStatus @ 0x1C017691C (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C01A0534 (IPSecIsRunningOnXboxOne.c)
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C024ECF4 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C024EFDC (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C024F940 (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C024F96C (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C02517E4 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0253470 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  volatile signed __int32 **v1; // r13
  __int64 v2; // r14
  __int64 v3; // r12
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int32 v9; // edx
  int v10; // r15d
  volatile signed __int32 *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  int v18; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v22; // [rsp+A0h] [rbp+50h] BYREF

  v22 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v1 = (volatile signed __int32 **)(a1 + 4);
  v2 = 0LL;
  v3 = 0LL;
  v4 = *a1;
  v6 = a1[4];
  v21 = 0LL;
  v20 = (volatile signed __int32 *)v4;
  v7 = *(_QWORD *)(v6 + 16);
  if ( *(_DWORD *)(v4 + 868) == 1 )
  {
    v8 = IPSecTaskOffloadAddSa(a1[2], *(_QWORD *)(v6 + 16), *(_BYTE *)(v6 + 32), *(_DWORD *)(v7 + 64), (__int64)&v21);
    v2 = v21;
    v3 = v8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 496), &LockHandle);
  v10 = *(_DWORD *)(v4 + 868);
  *(_DWORD *)(v4 + 864) = *((_DWORD *)a1 + 6);
  if ( v3 || v10 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v18 = WfpErrorToNtStatus(v3);
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_DDd(
        *(_QWORD *)(v12 + 24),
        0xFu,
        (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
        *(_DWORD *)(v4 + 216),
        v17,
        v18,
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    if ( *(_DWORD *)(v4 + 120) == 4 )
      IPSecTraceSaV4(v4, v9);
    else
      IPSecTraceSaV6(v4);
    *(_DWORD *)(v4 + 868) = 4;
    if ( v10 == 1 )
    {
      IPSecDeRefOffloadParams(v13, (volatile signed __int32 **)(v4 + 896));
      *(_QWORD *)(*(_QWORD *)(v4 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v4 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 68));
    if ( *((_DWORD *)v20 + 30) == 4 )
      _InterlockedIncrement(&dword_1C0206B38);
    else
      _InterlockedIncrement(&dword_1C0206B3C);
  }
  else
  {
    *(_DWORD *)(v4 + 868) = 2;
    *(_QWORD *)(v4 + 872) = *(_QWORD *)(v7 + 48);
    *(_QWORD *)(*(_QWORD *)(v4 + 896) + 8LL) = v2;
    *(_DWORD *)(*(_QWORD *)(v4 + 896) + 24LL) = *(_DWORD *)(v7 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v17) = *(_DWORD *)(*(_QWORD *)(v7 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
        *(_DWORD *)(v4 + 216),
        v17);
    }
    if ( *(_DWORD *)(v4 + 120) == 4 )
      IPSecTraceSaV4(v4, v9);
    else
      IPSecTraceSaV6(v4);
    _InterlockedIncrement(&dword_1C0206A58);
    v11 = (volatile signed __int32 *)&unk_1C0206B30;
    if ( *((_DWORD *)v20 + 30) != 4 )
      v11 = (volatile signed __int32 *)&unk_1C0206B34;
    _InterlockedIncrement(v11);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v20);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v14, v1);
  *v1 = 0LL;
  IPSecDeRefSa(v15, &v20);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v22, (PVOID *)a1 + 2);
}
