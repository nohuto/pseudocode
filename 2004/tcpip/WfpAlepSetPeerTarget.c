/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C007F40C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C007E9A4 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C007449C (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0074564 (WfpAleFreePeerTargetName.c)
 *     WfpAleCopyPeerTargetName @ 0x1C007F608 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C007F7E0 (WfpUINT32Add.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C013DF48 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013E348 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C014BEE4 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v4; // rbx
  const char *v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdi
  int v13; // r9d
  char v14; // al
  PSLIST_ENTRY v15; // rbx
  PSLIST_ENTRY v16; // rcx
  __int64 v18; // r8
  int v19; // edx
  int v20; // r9d
  int v21; // r8d
  __int64 v22; // rax
  bool v23; // zf
  __int64 inserted; // rax
  _SLIST_ENTRY *Next; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-4Dh] BYREF
  _SLIST_ENTRY *v29; // [rsp+40h] [rbp-49h] BYREF
  __int128 v30; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  __int128 v32; // [rsp+80h] [rbp-9h] BYREF
  __int128 v33; // [rsp+90h] [rbp+7h]

  v3 = *(_DWORD *)(a1 + 32);
  v27 = 0;
  v4 = 0LL;
  ListEntry = 0LL;
  v28 = 0;
  DWORD1(v30) = 0;
  v29 = 0LL;
  v8 = "WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v18 = 3221226043LL;
LABEL_25:
    v12 = WfpReportSysErrorAsNtStatus(v8, "WfpAlepSetPeerTarget", v18);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v9 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v18 = 3221225485LL;
    goto LABEL_25;
  }
  v10 = v9;
  if ( *(_DWORD *)a3 == 2 )
  {
    v27 = *(_DWORD *)(a3 + 136);
    v11 = 140LL;
  }
  else
  {
    v12 = WfpUINT32Multiply(v9, 2LL, &v27);
    if ( v12 )
      goto LABEL_50;
    v9 = v27;
    v11 = 144LL;
    v10 = v27;
  }
  v12 = WfpUINT32Add(v10, v11, &v28);
  if ( v12 )
  {
LABEL_50:
    WfpReportError(v12, "WfpAlepSetPeerTarget");
    return v12;
  }
  if ( a2 < v28 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v18 = 2147483653LL;
    goto LABEL_25;
  }
  LODWORD(v30) = v9;
  *((_QWORD *)&v30 + 1) = a3 + 140;
  LOBYTE(v13) = 1;
  v14 = (*(_DWORD *)(a1 + 36) & 2) != 0;
  v32 = v30;
  v12 = WfpAleCopyPeerTargetName(
          (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
          (unsigned int)&v30,
          (unsigned int)&v32,
          v13,
          v14,
          (__int64)&v29);
  if ( v12 )
    goto LABEL_47;
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    if ( !*(_QWORD *)(a1 + 224) )
    {
      v12 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideList, &ListEntry);
      if ( !v12 )
      {
        v15 = ListEntry;
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v15[1].Next + 2);
        v16 = ListEntry;
        ListEntry[4].Next = v29;
        *(_QWORD *)(a1 + 224) = v16;
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x10000u);
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = ListEntry;
    goto LABEL_20;
  }
  v19 = *(unsigned __int16 *)(a3 + 8);
  if ( (_WORD)v19 == 2 )
  {
    v20 = *(unsigned __int16 *)(a3 + 10);
    if ( !(_WORD)v20 )
      goto LABEL_39;
    v21 = a3 + 12;
    v23 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( (_WORD)v19 != 23 )
      goto LABEL_39;
    v20 = *(unsigned __int16 *)(a3 + 10);
    v33 = 0LL;
    if ( !(_WORD)v20 )
      goto LABEL_39;
    v21 = a3 + 16;
    v22 = *(_QWORD *)(a3 + 16) - v33;
    if ( !v22 )
      v22 = *(_QWORD *)(a3 + 24) - *((_QWORD *)&v33 + 1);
    v23 = v22 == 0;
  }
  if ( v23 )
  {
LABEL_39:
    v18 = 3221225485LL;
    goto LABEL_25;
  }
  inserted = WfpAleInsertPeerInformation(a1, v19, v21, v20, (size_t)&ListEntry);
  v4 = ListEntry;
  v12 = inserted;
  if ( inserted )
  {
LABEL_42:
    if ( v4 )
    {
      if ( *((_BYTE *)&v4[4].Next + 8) )
      {
        WfpAleReleasePeerInformation(v4);
      }
      else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v4[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        WfpAlepFreePeerInformation(ListEntry);
      }
      goto LABEL_49;
    }
LABEL_47:
    if ( v29 )
      WfpAleFreePeerTargetName((__int64)v29);
LABEL_49:
    if ( !v12 )
      return v12;
    goto LABEL_50;
  }
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName((__int64)Next);
  v4[4].Next = v29;
  LOBYTE(v4->Next) = 0;
LABEL_20:
  if ( v12 )
    goto LABEL_42;
  return v12;
}
