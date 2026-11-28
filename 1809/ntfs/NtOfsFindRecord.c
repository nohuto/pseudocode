/*
 * XREFs of NtOfsFindRecord @ 0x1C00EFC80
 * Callers:
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EF998 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C00EFAF0 (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C012F018 (NtfsDeleteObjectIdInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C016BE58 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C016CCB0 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01CB210 (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01FC924 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01FD144 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01FE60C (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01FEA50 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01FF12C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C020038C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C0200758 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0200E2C (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02011C4 (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C0201804 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C0214204 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C0214518 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReinitializeIndexContext @ 0x1C00B9B4C (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00BE590 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00BE9C0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00BF390 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C01156D0 (NtfsCleanupIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01C416C (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v10; // r13
  unsigned int v11; // ebx
  __int64 *v12; // r8
  __int64 v13; // r10
  char v14; // r13
  char v15; // al
  bool v16; // zf
  unsigned __int16 *v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int16 *v19; // rdx
  unsigned __int64 v20; // r9
  __int64 *v22; // rax
  __int64 v24; // [rsp+60h] [rbp-1D8h]
  __int64 v25[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = a5;
  v11 = 0;
  memset(v25, 0, sizeof(v25));
  v25[12] = (__int64)&v25[14];
  LOWORD(v25[41]) = 3;
  v12 = &v25[22];
  v25[38] = (__int64)&v25[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 644) )
  {
    v25[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(PVOID *)(a6 + 16), 2, 0LL, (PVOID *)&v25[22]);
    if ( *(_QWORD *)(a6 + 8) == v25[27] )
      v25[25] = v25[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext((__int64)a1, (__int64)v25);
    v12 = (__int64 *)v25[38];
  }
  v13 = v25[22];
  if ( v25[22] )
  {
LABEL_22:
    v19 = (unsigned __int16 *)v12[3];
    if ( *v19 < 0x10u
      || (v20 = v19[4], v19[1] + (unsigned int)*v19 > (unsigned int)v20)
      || (unsigned __int64)v19[5] + 16 > v20 )
    {
      v22 = v25;
      if ( v13 )
        v22 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v22, (__int64)v12, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949976LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949976LL);
    }
    if ( v12 == (__int64 *)v25[12] )
    {
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_QWORD *)(v10 + 24) = v25[2];
      v25[2] = 0LL;
      if ( a6 )
        *(_DWORD *)(a6 + 4) = 0;
    }
    else
    {
      *(_QWORD *)(v10 + 16) = v12[1];
      *(_QWORD *)(v10 + 24) = *v12;
      *v12 = 0LL;
      if ( a6 )
      {
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 644);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v12 + 6) - *((_DWORD *)v12 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v12[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v12[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v19 + 8;
    *(_DWORD *)a4 = v19[5];
    *(_QWORD *)(a4 + 24) = (char *)v19 + *v19;
    *(_DWORD *)(a4 + 16) = v19[1];
  }
  else
  {
    v14 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v25);
    v24 = *(_QWORD *)(a3 + 16);
    v15 = v24 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, a3, v15, 0, (__int64)v25, v14, 0LL) )
    {
      v16 = v24 == 0;
      if ( v24 )
      {
        v17 = *(unsigned __int16 **)(v25[38] + 24);
        if ( *v17 < 0x10u
          || (v18 = v17[4], v17[1] + (unsigned int)*v17 > (unsigned int)v18)
          || (unsigned __int64)v17[5] + 16 > v18 )
        {
          NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v25, v25[38], 0LL, 0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949934LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949934LL);
        }
        *(_QWORD *)(a4 + 8) = v17 + 8;
        *(_DWORD *)a4 = v17[5];
        *(_QWORD *)(a4 + 24) = (char *)v17 + *v17;
        *(_DWORD *)(a4 + 16) = v17[1];
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a3 + 16))(a4, *(_QWORD *)(a3 + 24)) )
        {
LABEL_21:
          v12 = (__int64 *)v25[38];
          v10 = a5;
          v13 = 0LL;
          goto LABEL_22;
        }
        v14 = 1;
        v16 = v24 == 0;
      }
      v15 = v24 != 0;
      if ( v16 )
        goto LABEL_21;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949904LL);
    v11 = -1073741198;
  }
  NtfsCleanupIndexContext(a1, v25);
  return v11;
}
