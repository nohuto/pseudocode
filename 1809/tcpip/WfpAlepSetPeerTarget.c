/*
 * XREFs of WfpAlepSetPeerTarget @ 0x1C00430B4
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0041C1C (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C0041CE4 (WfpAleFreePeerTargetName.c)
 *     AleReleaseEndpointLock @ 0x1C00433E4 (AleReleaseEndpointLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleCopyPeerTargetName @ 0x1C0043510 (WfpAleCopyPeerTargetName.c)
 *     WfpUINT32Add @ 0x1C00436EC (WfpUINT32Add.c)
 *     AleAcquireEndpointLock @ 0x1C00665D8 (AleAcquireEndpointLock.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleInsertPeerInformation @ 0x1C01691C0 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01695D0 (WfpAleReleasePeerInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpUINT32Multiply @ 0x1C0175074 (WfpUINT32Multiply.c)
 */

__int64 __fastcall WfpAlepSetPeerTarget(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  PSLIST_ENTRY v5; // rbx
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 inserted; // rdi
  unsigned int v10; // r15d
  __int64 v11; // rdx
  int v12; // r9d
  char v13; // al
  PSLIST_ENTRY Next; // rcx
  __int64 v15; // rax
  _BYTE *v16; // rdx
  __int16 v17; // ax
  unsigned __int16 v18; // r15
  int v19; // edi
  bool v20; // zf
  __int64 v21; // rcx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-5Dh] BYREF
  _SLIST_ENTRY *v26; // [rsp+40h] [rbp-59h] BYREF
  __int128 v27; // [rsp+50h] [rbp-49h] BYREF
  __int128 v28; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v29[24]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v30[24]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+7h]
  __int64 v32; // [rsp+A8h] [rbp+Fh]

  v3 = *(_DWORD *)(a1 + 32);
  v24 = 0;
  v5 = 0LL;
  ListEntry = 0LL;
  v25 = 0;
  v7 = a1;
  v26 = 0LL;
  if ( (v3 & 0x20) != 0 )
  {
    v8 = 3221226043LL;
LABEL_3:
    inserted = WfpReportAppErrorAsNtStatus(a1, "WfpAlepSetPeerTarget", v8);
    goto LABEL_42;
  }
  if ( *(_DWORD *)(a1 + 24) == 6 && (v3 & 0x10) == 0 && *(_WORD *)(a3 + 8) )
    goto LABEL_7;
  v10 = *(_DWORD *)(a3 + 136);
  if ( !v10 )
    goto LABEL_7;
  if ( *(_DWORD *)a3 == 2 )
  {
    v24 = *(_DWORD *)(a3 + 136);
    if ( !(unsigned int)EvaluateCurrentState(&g_Feature_1867932984_63277893_FeatureDescriptorDetails) || (v10 & 1) == 0 )
    {
      v11 = 140LL;
      goto LABEL_15;
    }
LABEL_7:
    v8 = 3221225485LL;
    goto LABEL_3;
  }
  inserted = WfpUINT32Multiply(v10, 2LL, &v24);
  if ( inserted )
  {
LABEL_50:
    WfpReportError(inserted, "WfpAlepSetPeerTarget");
    return inserted;
  }
  v10 = v24;
  v11 = 144LL;
LABEL_15:
  inserted = WfpUINT32Add(v10, v11, &v25);
  if ( inserted )
    goto LABEL_50;
  if ( a2 < v25 || *(_DWORD *)(a3 + 136) > 0x1000u )
  {
    v8 = 2147483653LL;
    goto LABEL_3;
  }
  LODWORD(v27) = v10;
  *((_QWORD *)&v27 + 1) = a3 + 140;
  LOBYTE(v12) = 1;
  v13 = (*(_DWORD *)(v7 + 36) & 2) != 0;
  v28 = v27;
  inserted = WfpAleCopyPeerTargetName(
               (unsigned int)WfpAlepPeerInformationAllocateWithQuota,
               (unsigned int)&v27,
               (unsigned int)&v28,
               v12,
               v13,
               (__int64)&v26);
  if ( inserted )
    goto LABEL_48;
  if ( *(_DWORD *)(v7 + 24) == 6 && (*(_DWORD *)(v7 + 32) & 0x10) == 0 )
  {
    AleAcquireEndpointLock(v7, v30);
    if ( !*(_QWORD *)(v7 + 224) )
    {
      v15 = WfpAllocateFromPerProcessorLookasideList(peerInfoPPLookasideList, &ListEntry);
      v5 = ListEntry;
      inserted = v15;
      if ( !v15 )
      {
        memset(ListEntry, 0, 0x70uLL);
        _InterlockedIncrement((volatile signed __int32 *)&v5[1].Next + 2);
        Next = ListEntry;
        ListEntry[4].Next = v26;
        *(_QWORD *)(v7 + 224) = Next;
        _InterlockedOr((volatile signed __int32 *)(v7 + 32), 0x10000u);
        v5 = ListEntry;
      }
    }
    v16 = v30;
    goto LABEL_41;
  }
  v17 = *(_WORD *)(a3 + 8);
  a1 = 2LL;
  if ( v17 == 2 )
  {
    v18 = *(_WORD *)(a3 + 10);
    if ( !v18 )
    {
LABEL_28:
      v8 = 3221225485LL;
      goto LABEL_3;
    }
    v19 = a3 + 12;
    v20 = *(_DWORD *)(a3 + 12) == 0;
  }
  else
  {
    if ( v17 != 23 )
      goto LABEL_28;
    v18 = *(_WORD *)(a3 + 10);
    a1 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    if ( !v18 )
      goto LABEL_28;
    v19 = a3 + 16;
    if ( *(_QWORD *)(a3 + 16) )
      goto LABEL_33;
    v20 = *(_QWORD *)(a3 + 24) == 0LL;
  }
  if ( v20 )
    goto LABEL_28;
LABEL_33:
  AleAcquireEndpointLock(v7, v29);
  inserted = WfpAleInsertPeerInformation(v7, *(unsigned __int16 *)(a3 + 8), v19, v18, (size_t)&ListEntry);
  if ( inserted )
  {
    AleReleaseEndpointLock(v21, v29);
    v5 = ListEntry;
    goto LABEL_42;
  }
  v5 = ListEntry;
  Next = ListEntry[4].Next;
  if ( Next )
    WfpAleFreePeerTargetName((__int64)Next);
  v16 = v29;
  v5[4].Next = v26;
  LOBYTE(v5->Next) = 0;
LABEL_41:
  AleReleaseEndpointLock(Next, v16);
LABEL_42:
  if ( inserted )
  {
    if ( v5 )
    {
      if ( *((_BYTE *)&v5[4].Next + 8) )
      {
        WfpAleReleasePeerInformation(v5);
      }
      else if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v5[1].Next + 2, 0xFFFFFFFF) == 1 )
      {
        WfpAlepFreePeerInformation(ListEntry);
      }
      goto LABEL_50;
    }
LABEL_48:
    if ( v26 )
      WfpAleFreePeerTargetName((__int64)v26);
    goto LABEL_50;
  }
  return inserted;
}
