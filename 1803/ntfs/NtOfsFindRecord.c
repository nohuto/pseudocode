/*
 * XREFs of NtOfsFindRecord @ 0x1C011C16C
 * Callers:
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C011AB80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C011B4B8 (NtfsGetObjectIdExtendedInfo.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x1C011C02C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0145EE8 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0146D20 (NtfsGetOwnerId.c)
 *     NtfsLookupObjectId @ 0x1C01AEFB0 (NtfsLookupObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01DB304 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01DBAB0 (NtfsDeleteQuotaIndices.c)
 *     NtfsGetRemainingQuota @ 0x1C01DCC74 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C01DD050 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01DD65C (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1C01DE794 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateFileQuota @ 0x1C01DEAD8 (NtfsUpdateFileQuota.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01DF120 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01DF43C (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C01DF950 (NtfsDeleteReparsePoint.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01EEDD0 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01EF0B8 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D49E0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00D5170 (ReadIndexBuffer.c)
 *     NtfsCleanupIndexContext @ 0x1C00DB3BC (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C011D6F4 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01A88D4 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtOfsFindRecord(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r13
  unsigned int v10; // ebx
  __int64 *v11; // r8
  __int64 v12; // r10
  char v13; // r12
  __int64 v14; // rax
  __int64 v15; // r13
  char v16; // cl
  bool v17; // zf
  unsigned __int16 *v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int16 *v20; // rcx
  __int64 *v21; // rax
  __int64 v24[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v9 = a5;
  v10 = 0;
  memset(v24, 0, sizeof(v24));
  v24[12] = (__int64)&v24[14];
  LOWORD(v24[41]) = 3;
  v11 = &v24[22];
  v24[38] = (__int64)&v24[22];
  if ( a6 && *(_DWORD *)(a6 + 4) && *(_DWORD *)a6 == *(_DWORD *)(a2 + 640) )
  {
    v24[27] = *(_QWORD *)(a6 + 8);
    ReadIndexBuffer((__int64)a1, a2, *(void **)(a6 + 16), 2, 0LL, (PVOID *)&v24[22]);
    if ( *(_QWORD *)(a6 + 8) == v24[27] )
      v24[25] = v24[23] + *(unsigned int *)(a6 + 4);
    else
      NtfsReinitializeIndexContext(a1, v24);
    v11 = (__int64 *)v24[38];
  }
  v12 = v24[22];
  if ( v24[22] )
  {
LABEL_8:
    v18 = (unsigned __int16 *)v11[3];
    v19 = v18[4];
    if ( *v18 + (unsigned int)v18[1] > (unsigned int)v19 || (unsigned __int64)v18[5] + 16 > v19 )
    {
      v21 = v24;
      if ( v12 )
        v21 = 0LL;
      NtfsAttachRepairInfo_IndexOffset((int)a1, 0, a2, (__int64)v21, (__int64)v11, 0LL, 0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2949953LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 2949953LL);
    }
    if ( v11 == (__int64 *)v24[12] )
    {
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = v24[2];
      v24[2] = 0LL;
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
        *(_DWORD *)a6 = *(_DWORD *)(a2 + 640);
        *(_DWORD *)(a6 + 4) = *((_DWORD *)v11 + 6) - *((_DWORD *)v11 + 2);
        *(_QWORD *)(a6 + 8) = *(_QWORD *)(v11[1] + 8);
        *(_QWORD *)(a6 + 16) = *(_QWORD *)(v11[1] + 16);
      }
    }
    *(_QWORD *)(a4 + 8) = v18 + 8;
    *(_DWORD *)a4 = v18[5];
    *(_QWORD *)(a4 + 24) = (char *)v18 + *v18;
    *(_DWORD *)(a4 + 16) = v18[1];
  }
  else
  {
    v13 = 0;
    FindFirstIndexEntry(a1, a2, a3, (__int64)v24);
    v14 = a3;
    v15 = *(_QWORD *)(a3 + 16);
    v16 = v15 != 0;
    while ( FindNextIndexEntry((__int64)a1, a2, v14, v16, 0, (__int64)v24, v13, 0LL) )
    {
      v17 = v15 == 0;
      if ( v15 )
      {
        v20 = *(unsigned __int16 **)(v24[38] + 24);
        *(_QWORD *)(a4 + 8) = v20 + 8;
        *(_DWORD *)a4 = v20[5];
        *(_QWORD *)(a4 + 24) = (char *)v20 + *v20;
        *(_DWORD *)(a4 + 16) = v20[1];
        if ( (unsigned __int8)_guard_dispatch_icall_fptr() )
        {
LABEL_7:
          v11 = (__int64 *)v24[38];
          v9 = a5;
          v12 = 0LL;
          goto LABEL_8;
        }
        v13 = 1;
        v17 = v15 == 0;
      }
      v14 = a3;
      v16 = v15 != 0;
      if ( v17 )
        goto LABEL_7;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226098LL, 2949904LL);
    v10 = -1073741198;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v24);
  return v10;
}
