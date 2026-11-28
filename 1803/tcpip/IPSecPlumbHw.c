/*
 * XREFs of IPSecPlumbHw @ 0x1C022B040
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_Dd @ 0x1C00EA728 (WPP_SF_Dd.c)
 *     WfpErrorToNtStatus @ 0x1C0143388 (WfpErrorToNtStatus.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C01781F8 (IPSecIsRunningOnXboxOne.c)
 *     WPP_SF_DDd @ 0x1C01789DC (WPP_SF_DDd_ea_1C01789DC.c)
 *     IPSecDeRefSa @ 0x1C021A188 (IPSecDeRefSa.c)
 *     IPSecTraceSaV4 @ 0x1C0229D64 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C022A04C (IPSecTraceSaV6.c)
 *     IPSecDeRefOffloadParams @ 0x1C022A9F4 (IPSecDeRefOffloadParams.c)
 *     IPSecDeallocateOffloadSaAdd @ 0x1C022AA20 (IPSecDeallocateOffloadSaAdd.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C022C900 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecTaskOffloadAddSa @ 0x1C022E594 (IPSecTaskOffloadAddSa.c)
 */

__int64 __fastcall IPSecPlumbHw(__int64 *a1)
{
  __int64 v1; // rbx
  volatile signed __int32 **v2; // r12
  __int64 v3; // rax
  __int64 v4; // r14
  __int64 v5; // r15
  bool v7; // zf
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned __int32 v10; // edx
  int v11; // r13d
  volatile signed __int32 *v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+28h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v21; // [rsp+90h] [rbp+40h] BYREF
  __int64 v22; // [rsp+98h] [rbp+48h] BYREF
  __int64 *v23; // [rsp+A0h] [rbp+50h] BYREF

  v1 = *a1;
  v2 = (volatile signed __int32 **)(a1 + 4);
  v3 = a1[4];
  v4 = 0LL;
  v5 = 0LL;
  v23 = a1;
  v22 = 0LL;
  v7 = *(_DWORD *)(v1 + 868) == 1;
  v8 = *(_QWORD *)(v3 + 16);
  v21 = (volatile signed __int32 *)v1;
  if ( v7 )
  {
    v9 = IPSecTaskOffloadAddSa(a1[2], v8, *(_BYTE *)(v3 + 32), *(_DWORD *)(v8 + 64), (__int64)&v22);
    v4 = v22;
    v5 = v9;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 496), &LockHandle);
  v11 = *(_DWORD *)(v1 + 868);
  *(_DWORD *)(v1 + 864) = *((_DWORD *)a1 + 6);
  if ( v5 || v11 != 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      v19 = WfpErrorToNtStatus(v5);
      LODWORD(v18) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_DDd(
        *(_QWORD *)(v13 + 24),
        0xFu,
        (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
        *(_DWORD *)(v1 + 216),
        v18,
        v19);
    }
    if ( *(_DWORD *)(v1 + 120) == 4 )
      IPSecTraceSaV4(v1, v10);
    else
      IPSecTraceSaV6(v1);
    *(_DWORD *)(v1 + 868) = 4;
    if ( v11 == 1 )
    {
      IPSecDeRefOffloadParams(v14, (volatile signed __int32 **)(v1 + 896));
      *(_QWORD *)(*(_QWORD *)(v1 + 896) + 8LL) = 0LL;
      *(_QWORD *)(v1 + 896) = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 68));
    if ( *((_DWORD *)v21 + 30) == 4 )
      _InterlockedIncrement(&dword_1C01E5D58);
    else
      _InterlockedIncrement(&dword_1C01E5D5C);
  }
  else
  {
    *(_DWORD *)(v1 + 868) = 2;
    *(_QWORD *)(v1 + 872) = *(_QWORD *)(v8 + 48);
    *(_QWORD *)(*(_QWORD *)(v1 + 896) + 8LL) = v4;
    *(_DWORD *)(*(_QWORD *)(v1 + 896) + 24LL) = *(_DWORD *)(v8 + 64);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
    {
      LODWORD(v18) = *(_DWORD *)(*(_QWORD *)(v8 + 56) + 8LL);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids,
        *(_DWORD *)(v1 + 216),
        v18);
    }
    if ( *(_DWORD *)(v1 + 120) == 4 )
      IPSecTraceSaV4(v1, v10);
    else
      IPSecTraceSaV6(v1);
    _InterlockedIncrement(&dword_1C01E5C78);
    v12 = (volatile signed __int32 *)&unk_1C01E5D50;
    if ( *((_DWORD *)v21 + 30) != 4 )
      v12 = (volatile signed __int32 *)&unk_1C01E5D54;
    _InterlockedIncrement(v12);
    gIPsecOffloadStats = 1;
    if ( IPSecIsRunningOnXboxOne() )
      IPSecUpcallNotifySaOffloaded(v21);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IPSecDeRefOffloadParams(v15, v2);
  *v2 = 0LL;
  IPSecDeRefSa(v16, &v21);
  return IPSecDeallocateOffloadSaAdd((PVOID *)&v23, (PVOID *)a1 + 2);
}
