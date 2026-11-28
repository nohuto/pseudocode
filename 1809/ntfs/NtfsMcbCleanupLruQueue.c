/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0048BF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsEnchainNewMcbs @ 0x1C00144AC (NtfsEnchainNewMcbs.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C0049A80 (NtfsUnlockNtfsMcb.c)
 */

void NtfsMcbCleanupLruQueue()
{
  const GUID *v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // r9
  __int64 v3; // r14
  __int64 v4; // r9
  PVOID *i; // rbx
  __int64 v6; // rcx
  PVOID *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  BOOLEAN v10; // al
  PVOID *v11; // rcx
  PVOID *v12; // rax
  void ***v13; // rdx
  void **v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-228h]
  _SLIST_ENTRY **v17; // [rsp+40h] [rbp-218h] BYREF
  PVOID *v18; // [rsp+48h] [rbp-210h]
  __int64 v19; // [rsp+50h] [rbp-208h]
  const GUID *v20; // [rsp+58h] [rbp-200h]
  __int128 v21; // [rsp+60h] [rbp-1F8h] BYREF
  char v22; // [rsp+70h] [rbp-1E8h] BYREF

  v17 = (_SLIST_ENTRY **)&v22;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    v21 = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v0 = (const GUID *)&v21;
  }
  else
  {
    v0 = 0LL;
  }
  v20 = v0;
  v3 = IoSetActivityIdThread(v0);
  v19 = v3;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 6;
    McTemplateK0pq(v1, &WORKITEM_START, v20, v2, v16);
  }
  NtfsEnchainNewMcbs();
  NtfsInitializeIrpContext(0LL, 1, 1, &v17);
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v18 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v6 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v7 = i;
    v8 = (__int64 *)i[3];
    v9 = *v8;
    if ( !*(_DWORD *)(*(_QWORD *)(*v8 + 272) + 4LL)
      && (!*(_QWORD *)(v9 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive((__int64)v17, v9, 0)) )
    {
      v10 = NtfsAcquireResourceExclusive(v6, *v8, 0);
      v11 = (PVOID *)*v8;
      if ( v10 )
      {
        if ( ((_DWORD)v11[62] & 0x400000) != 0 )
        {
          v12 = (PVOID *)i[1];
          if ( v12 )
          {
            v11 = (PVOID *)*i;
            if ( *((PVOID **)*i + 1) != i || *v12 != i )
              goto LABEL_31;
            *v12 = v11;
            v11[1] = v12;
            i[1] = 0LL;
            --NtfsMcbCurrentLevel;
          }
        }
        else if ( !*((_DWORD *)v11[34] + 1) )
        {
          v13 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v18 = i;
          *((_QWORD *)v7[4] + 2) = 0LL;
          v14 = *v13;
          if ( *v13 )
          {
            v15 = *v7;
            if ( *((PVOID **)*v7 + 1) != v7 || *v14 != v7 )
LABEL_31:
              __fastfail(3u);
            *v14 = v15;
            v15[1] = v14;
            *v13 = 0LL;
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
  {
    LODWORD(v16) = 6;
    McTemplateK0pq((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, v20, v4, v16);
  }
  IoClearActivityIdThread(v3);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
