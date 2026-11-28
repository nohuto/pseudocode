/*
 * XREFs of TxfAddLinkForRename @ 0x1C01508D0
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C002A7D8 (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfAddLink @ 0x1C014AED8 (TxfAddLink.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01501F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0150298 (TxfAddFileIdentityToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAddLinkForRename(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  __int64 v14; // r15
  __int64 v15; // r11
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rdx
  unsigned __int16 *v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v23; // ax
  __int16 v24; // dx
  __int16 v25; // cx
  __int16 v26; // r8
  __int64 v27; // rax
  int v28; // r8d
  int v29; // r9d
  int v30; // r8d
  int v31; // r9d
  _WORD v32[2]; // [rsp+74h] [rbp-124h] BYREF
  int v33; // [rsp+78h] [rbp-120h] BYREF
  _QWORD *v34; // [rsp+80h] [rbp-118h]
  CLFS_LSN v35; // [rsp+88h] [rbp-110h]
  __int64 v36; // [rsp+90h] [rbp-108h] BYREF
  unsigned __int16 *v37; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v38; // [rsp+A0h] [rbp-F8h]
  __int64 v39; // [rsp+A8h] [rbp-F0h]
  __int64 v40; // [rsp+B0h] [rbp-E8h]
  __int64 v41; // [rsp+B8h] [rbp-E0h]
  __int64 v42; // [rsp+C0h] [rbp-D8h]
  _BYTE v43[24]; // [rsp+C8h] [rbp-D0h] BYREF
  CLFS_WRITE_ENTRY v44[7]; // [rsp+E0h] [rbp-B8h] BYREF

  v34 = a2;
  v42 = a11;
  v14 = *(_QWORD *)(a1 + 360);
  v41 = v14;
  v38 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)v43, (__int64 *)&v37, &v36);
  v16 = v15 + 16;
  v17 = *(_WORD *)(v15 + 16);
  v18 = v15;
  if ( v17 )
    v18 = v15 + 16;
  v40 = v18;
  if ( v17 )
    v16 = v15;
  v39 = v16;
  v19 = v37;
  TxfAddLink(a1, a11, (__int64)a3, a4, (__int64)v37, v36);
  v20 = *(_QWORD *)(a11 + 320);
  if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
    v21 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 320), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)a3, a11, v19, 1);
    *(_DWORD *)(v21 + 16) |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 320) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 320) + 136LL));
  }
  v33 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x104uLL, 0x65467854u);
  v38 = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 260;
  v32[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  v23 = *PoolWithTag;
  if ( (*(_DWORD *)(v14 + 16) & 0x2000000) != 0 )
  {
    v23 |= 2u;
    *PoolWithTag = v23;
  }
  *PoolWithTag = v23 | 1;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 304);
  v24 = PoolWithTag[128];
  v25 = (*(_DWORD *)(a11 + 176) & 0x10000000) != 0;
  PoolWithTag[128] = v24 | v25;
  v26 = v24 | v25 | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v26;
  v27 = *(_QWORD *)(a11 + 320);
  if ( v27 && (*(_DWORD *)(v27 + 4) & 0x100) != 0 )
    PoolWithTag[128] = v26 | 2;
  TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v32, (int)&v33, (__int64)(PoolWithTag + 40), v34);
  if ( v34 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(a1, (int)v44, (int)v32, (int)&v33, (__int64)(PoolWithTag + 84), a3);
  TxfFillLogRecFileNameAttribute((int)v44, (int)v32, (int)&v33, (__int64)(PoolWithTag + 48), a11, v40, v39, a5);
  TxfFillLogRecFileNameAttribute((int)v44, (int)v32, (int)&v33, (__int64)(PoolWithTag + 92), a11, (__int64)v37, v36, a6);
  v35 = TxfTransWriteLogArray(
          v41,
          v44,
          v32[0],
          0,
          a1,
          1,
          1,
          v33 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(a1, a3[21], v28, v29);
  if ( v34 != a3 )
    TxfUpdateTxfDataAttributeMembers(a1, v34[21], v30, v31);
  TxfUpdateTxfDataAttributeMembers(a1, a11, v30, v31);
  ExFreePoolWithTag(PoolWithTag, 0);
}
