/*
 * XREFs of NtOfsFindRecord @ 0x1C00CB838
 * Callers:
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00CB558 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00CB6BC (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0149304 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0173E00 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0174CF8 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01DD2A0 (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C020F624 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C020FE54 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C0211174 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C02115D0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C0211C8C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C0212EEC (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C02132A8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0213940 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0213CC8 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C021425C (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0220BE8 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0220F28 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupIndexContext @ 0x1C00FF0B0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C00FFC90 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C0102E70 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C01034F0 (ReadIndexBuffer.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01D67CC (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // rdx
  char v12; // r12
  __int64 v13; // r13
  bool v14; // zf
  char v15; // r10
  unsigned __int16 *v16; // r8
  unsigned __int64 v17; // r9
  unsigned __int16 *v18; // rcx
  __int64 *v19; // rax
  int v21; // [rsp+20h] [rbp-208h]
  __int64 v23[46]; // [rsp+70h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(v23, 0, sizeof(v23));
  v23[12] = (__int64)&v23[14];
  LOWORD(v23[41]) = 3;
  v11 = &v23[22];
  v23[38] = (__int64)&v23[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    v23[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer(a1, a2, 0LL, (PVOID *)&v23[22]);
    if ( *(_QWORD *)(a6 + 8) == v23[27] )
      v23[25] = v23[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v23);
    v11 = (__int64 *)v23[38];
  }
  if ( v23[22] )
  {
    v15 = 1;
LABEL_8:
    v16 = (unsigned __int16 *)v11[3];
    v17 = v16[4];
    if ( v16[1] + (unsigned int)*v16 > (unsigned int)v17 || (unsigned __int64)v16[5] + 16 > v17 )
    {
      v19 = v23;
      if ( v15 )
        v19 = 0LL;
      NtfsAttachRepairInfo_IndexOffset(a1, v21, a2, (__int64)v19, (__int64)v11, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 2949946LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949946LL);
    }
    if ( v11 == (__int64 *)v23[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v23[2];
      v23[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v9 + 16) = v11[1];
      *(_QWORD *)(v9 + 24) = *v11;
      *v11 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v16 + 8;
    *(_DWORD *)a4 = v16[5];
    *(_QWORD *)(a4 + 24) = (char *)v16 + *v16;
    *(_DWORD *)(a4 + 16) = v16[1];
  }
  else
  {
    v12 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v23);
    v13 = *(_QWORD *)(a3 + 16);
    while ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v23, v12, 0LL) )
    {
      v14 = v13 == 0;
      if ( v13 )
      {
        v18 = *(unsigned __int16 **)(v23[38] + 24);
        *(_QWORD *)(a4 + 8) = v18 + 8;
        *(_DWORD *)a4 = v18[5];
        *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
        *(_DWORD *)(a4 + 16) = v18[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_7:
          v11 = (__int64 *)v23[38];
          v9 = a5;
          v15 = 0;
          goto LABEL_8;
        }
        v12 = 1;
        v14 = v13 == 0;
      }
      if ( v14 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949897LL);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, v23);
  return v10;
}
