/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C00296A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     NtfsEnchainNewMcbs @ 0x1C00259EC (NtfsEnchainNewMcbs.c)
 *     NtfsUnlockNtfsMcb @ 0x1C0029974 (NtfsUnlockNtfsMcb.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  __int128 *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r14
  PVOID *i; // rbx
  __int64 v6; // rcx
  PVOID *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  BOOLEAN v10; // al
  PVOID *v11; // rcx
  void ***v12; // rdx
  void **v13; // rax
  _QWORD *v14; // rcx
  PVOID *v15; // rax
  _BYTE *v16; // [rsp+30h] [rbp-258h] BYREF
  PVOID *v17; // [rsp+38h] [rbp-250h]
  __int64 v18; // [rsp+40h] [rbp-248h]
  __int64 v19; // [rsp+48h] [rbp-240h]
  __int128 *v20; // [rsp+50h] [rbp-238h]
  __int128 v21; // [rsp+58h] [rbp-230h] BYREF
  _BYTE v22[496]; // [rsp+70h] [rbp-218h] BYREF

  v18 = a1;
  memset(v22, 0, sizeof(v22));
  v16 = v22;
  v20 = 0LL;
  v21 = 0uLL;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    v21 = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v2 = &v21;
  }
  else
  {
    v2 = 0LL;
  }
  v20 = v2;
  v4 = IoSetActivityIdThread();
  v19 = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v3, &WORKITEM_START, v20, a1, 6);
  NtfsEnchainNewMcbs();
  memset(v22, 0, sizeof(v22));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v16);
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v17 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v6 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v7 = i;
    v8 = (__int64 *)i[3];
    v9 = *v8;
    if ( !*(_DWORD *)(*(_QWORD *)(*v8 + 272) + 4LL)
      && (!*(_QWORD *)(v9 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive((__int64)v16, v9, 0)) )
    {
      v10 = NtfsAcquireResourceExclusive(v6, *v8, 0);
      v11 = (PVOID *)*v8;
      if ( v10 )
      {
        if ( ((_DWORD)v11[62] & 0x400000) != 0 )
        {
          v15 = (PVOID *)i[1];
          if ( v15 )
          {
            v11 = (PVOID *)*i;
            if ( *((PVOID **)*i + 1) != i || *v15 != i )
              __fastfail(3u);
            *v15 = v11;
            v11[1] = v15;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*((_DWORD *)v11[34] + 1) )
        {
          v12 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v17 = i;
          *((_QWORD *)v7[4] + 2) = 0LL;
          v13 = *v12;
          if ( *v12 )
          {
            v14 = *v7;
            if ( *((PVOID **)*v7 + 1) != v7 || *v13 != v7 )
              __fastfail(3u);
            *v13 = v14;
            v14[1] = v13;
            *v12 = 0LL;
            --NtfsMcbCurrentLevel;
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v7 + 5));
          if ( *((_DWORD *)v8 + 4) != 1 )
            ExFreePoolWithTag(v7, 0);
        }
        NtfsUnlockNtfsMcb(v11, v8);
      }
      else if ( v11[2] )
      {
        if ( *(_WORD *)v11 != 1794 )
          v11 = (PVOID *)v11[21];
        ExReleaseResourceLite((PERESOURCE)v11[14]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, v20, a1, 6);
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
