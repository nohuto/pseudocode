/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0044A80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsEnchainNewMcbs @ 0x1C0020CE4 (NtfsEnchainNewMcbs.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsUnlockNtfsMcb @ 0x1C00453E0 (NtfsUnlockNtfsMcb.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r15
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
  __int64 v16; // [rsp+20h] [rbp-248h]
  _SLIST_ENTRY **v17; // [rsp+30h] [rbp-238h] BYREF
  PVOID *v18; // [rsp+38h] [rbp-230h]
  __int64 v19; // [rsp+40h] [rbp-228h]
  __int64 v20; // [rsp+48h] [rbp-220h]
  const GUID *v21; // [rsp+50h] [rbp-218h]
  __int128 v22; // [rsp+58h] [rbp-210h] BYREF
  char v23; // [rsp+70h] [rbp-1F8h] BYREF

  v19 = a1;
  v17 = (_SLIST_ENTRY **)&v23;
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  if ( NtfsMcbWorkItemActivityId )
  {
    v22 = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v2 = (const GUID *)&v22;
  }
  else
  {
    v2 = 0LL;
  }
  v21 = v2;
  v4 = IoSetActivityIdThread(v2);
  v20 = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v3, &WORKITEM_START, v21, a1, 6);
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
      && (!*(_QWORD *)(v9 + 16) || NtfsAcquirePagingResourceExclusive((__int64)v17, v9, 0)) )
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
              __fastfail(3u);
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
        ExReleaseResourceLite((PERESOURCE)v11[13]);
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 6;
    McTemplateK0pq((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, v21, a1, v16);
  }
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
