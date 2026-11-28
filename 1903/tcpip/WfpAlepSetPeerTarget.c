/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C00A4978
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00A3F18 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAlepFreePeerInformation @ 0x1C0082E00 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0082EC8 (WfpAleFreePeerTargetName.c)
 *     WfpAleCopyPeerTargetName @ 0x1C00A4B74 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00A4D50 (WfpUINT32Add.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C016AF24 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C016B320 (WfpAleReleasePeerInformation.c)
 *     WfpUINT32Multiply @ 0x1C0176AE4 (WfpUINT32Multiply.c)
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
  int v18; // r8d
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
  PVOID P[2]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v30; // [rsp+50h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  __int128 v32; // [rsp+80h] [rbp-9h] BYREF
  __int64 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+98h] [rbp+Fh]

  v3 = *(_DWORD *)(a1 + 32);
  v27 = 0;
  v4 = 0LL;
  ListEntry = 0LL;
  v28 = 0;
  DWORD1(v30) = 0;
  P[0] = 0LL;
  v8 = "WfpAlepSetPeerTarget";
  if ( (v3 & 0x20) != 0 )
  {
    v18 = -1073741253;
LABEL_25:
    v12 = WfpReportSysErrorAsNtStatus((__int64)v8, (int)"WfpAlepSetPeerTarget", v18);
    goto LABEL_20;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) || (v9 = *(_DWORD *)(a3 + 136)) == 0 )
  {
    v18 = -1073741811;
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
    WfpReportError(v12, (int)"WfpAlepSetPeerTarget");
    return v12;
  }
  if ( a2 < v28 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v18 = -2147483643;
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
          (__int64)P);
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
        ListEntry[4].Next = (_SLIST_ENTRY *)P[0];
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
    v8 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    if ( !(_WORD)v20 )
      goto LABEL_39;
    v21 = a3 + 16;
    v22 = *(_QWORD *)(a3 + 16);
    if ( !v22 )
      v22 = *(_QWORD *)(a3 + 24);
    v23 = v22 == 0;
  }
  if ( v23 )
  {
LABEL_39:
    v18 = -1073741811;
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
    if ( P[0] )
      WfpAleFreePeerTargetName((_QWORD *)P[0]);
LABEL_49:
    if ( !v12 )
      return v12;
    goto LABEL_50;
  }
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName(Next);
  v4[4].Next = (_SLIST_ENTRY *)P[0];
  LOBYTE(v4->Next) = 0;
LABEL_20:
  if ( v12 )
    goto LABEL_42;
  return v12;
}
