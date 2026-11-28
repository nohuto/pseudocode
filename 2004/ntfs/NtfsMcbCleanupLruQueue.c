/*
 * XREFs of NtfsMcbCleanupLruQueue @ 0x1C0018D90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsEnchainNewMcbs @ 0x1C0012E3C (NtfsEnchainNewMcbs.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00166BC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017C18 (NtfsAcquireResourceExclusive.c)
 *     NtfsUnlockNtfsMcb @ 0x1C00190C0 (NtfsUnlockNtfsMcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0042904 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044600 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsMcbCleanupLruQueue(__int64 a1)
{
  char *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r15
  PVOID *i; // rbx
  __int64 v6; // rcx
  PVOID *v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rdx
  PVOID *v10; // rcx
  void ***v11; // rcx
  void **v12; // rax
  _QWORD *v13; // rdx
  PVOID *v14; // rax
  _BYTE *v15; // [rsp+30h] [rbp-258h] BYREF
  PVOID *v16; // [rsp+38h] [rbp-250h]
  __int64 v17; // [rsp+40h] [rbp-248h]
  __int64 v18; // [rsp+48h] [rbp-240h]
  _OWORD v19[2]; // [rsp+50h] [rbp-238h] BYREF
  _BYTE v20[496]; // [rsp+70h] [rbp-218h] BYREF

  v17 = a1;
  memset(v20, 0, sizeof(v20));
  v15 = v20;
  memset(v19, 0, 24);
  if ( NtfsMcbWorkItemActivityId )
  {
    *(_OWORD *)((char *)v19 + 8) = *(_OWORD *)NtfsMcbWorkItemActivityId;
    v2 = (char *)v19 + 8;
  }
  else
  {
    v2 = 0LL;
  }
  *(_QWORD *)&v19[0] = v2;
  v4 = IoSetActivityIdThread();
  v18 = v4;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v3, &WORKITEM_START, *(_QWORD *)&v19[0], a1, 6);
  memset(v20, 0, sizeof(v20));
  NtfsInitializeIrpContextInternal(0LL, 1, 1, (unsigned __int64 *)&v15);
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  for ( i = (PVOID *)NtfsMcbLruQueue; ; i = (PVOID *)*i )
  {
    v16 = i;
    if ( i == &NtfsMcbLruQueue )
      break;
    v6 = (unsigned int)NtfsMcbCurrentLevel;
    if ( NtfsMcbCurrentLevel <= (unsigned int)NtfsMcbLowWaterMark )
      break;
    v7 = i;
    v8 = (__int64 *)i[3];
    v9 = *v8;
    if ( !*(_DWORD *)(*(_QWORD *)(*v8 + 272) + 4LL)
      && (!*(_QWORD *)(v9 + 16) || (unsigned __int8)NtfsAcquirePagingResourceExclusive(v15, v9, 0LL)) )
    {
      if ( NtfsAcquireResourceExclusive(v6, *v8, 0) )
      {
        v10 = (PVOID *)*v8;
        if ( (*(_DWORD *)(*v8 + 496) & 0x400000) != 0 || ((_DWORD)v10[23] & 0x2000000) != 0 )
        {
          if ( *((_WORD *)v8 + 5) == 1 )
          {
            v14 = (PVOID *)i[1];
            if ( v14 )
            {
              v10 = (PVOID *)*i;
              if ( *((PVOID **)*i + 1) != i || *v14 != i )
                __fastfail(3u);
              *v14 = v10;
              v10[1] = v14;
              i[1] = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
        }
        else if ( !*((_DWORD *)v10[34] + 1) )
        {
          v11 = (void ***)(i + 1);
          i = (PVOID *)i[1];
          v16 = i;
          *((_QWORD *)v7[4] + 2) = 0LL;
          if ( *((_WORD *)v8 + 5) == 1 )
          {
            v12 = *v11;
            if ( *v11 )
            {
              v13 = *v7;
              if ( *((PVOID **)*v7 + 1) != v7 || *v12 != v7 )
                __fastfail(3u);
              *v12 = v13;
              v13[1] = v12;
              *v11 = 0LL;
              --NtfsMcbCurrentLevel;
            }
          }
          FsRtlUninitializeBaseMcb((PBASE_MCB)(v7 + 5));
          if ( *((_DWORD *)v8 + 4) != 1 )
          {
            if ( *((_WORD *)v8 + 5) == 1 )
              ExFreeToNPagedLookasideList(&NtfsPagedMcbEntryLookasideList, v7);
            else
              ExFreeToNPagedLookasideList(&NtfsNonPagedMcbEntryLookasideList, v7);
          }
        }
        NtfsUnlockNtfsMcb(v10, v8);
      }
      else if ( *(_QWORD *)(*v8 + 16) )
      {
        NtfsReleasePagingResourcePriv();
      }
    }
  }
  NtfsMcbCleanupDelayed = NtfsMcbCurrentLevel > (unsigned int)NtfsMcbLowWaterMark;
  NtfsMcbCleanupInProgress = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer((unsigned int)NtfsMcbCurrentLevel, &WORKITEM_COMPLETE, *(_QWORD *)&v19[0], a1, 6);
  IoClearActivityIdThread(v4);
  KeReleaseGuardedMutex(&NtfsMcbMutex);
}
