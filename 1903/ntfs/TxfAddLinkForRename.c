/*
 * XREFs of TxfAddLinkForRename @ 0x1C00D455C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C0027C5C (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C00D8B40 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C014CEF8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddLink @ 0x1C014D1A4 (TxfAddLink.c)
 */

void __fastcall TxfAddLinkForRename(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11)
{
  int v11; // ebx
  __int64 v14; // r14
  __int64 v15; // r11
  __int64 v16; // rcx
  __int16 v17; // ax
  __int64 v18; // rdx
  int v19; // r12d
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
  int v32; // [rsp+20h] [rbp-178h]
  int v33; // [rsp+20h] [rbp-178h]
  _WORD v34[2]; // [rsp+74h] [rbp-124h] BYREF
  int v35; // [rsp+78h] [rbp-120h] BYREF
  __int64 v36; // [rsp+80h] [rbp-118h]
  __int64 v37; // [rsp+88h] [rbp-110h] BYREF
  __int64 v38; // [rsp+90h] [rbp-108h] BYREF
  __int64 v39; // [rsp+98h] [rbp-100h] BYREF
  _WORD *v40; // [rsp+A0h] [rbp-F8h]
  __int64 v41; // [rsp+A8h] [rbp-F0h]
  __int64 v42; // [rsp+B0h] [rbp-E8h]
  __int64 v43; // [rsp+B8h] [rbp-E0h]
  __int64 v44; // [rsp+C0h] [rbp-D8h]
  _QWORD v45[3]; // [rsp+C8h] [rbp-D0h] BYREF
  _WORD *v46; // [rsp+E0h] [rbp-B8h] BYREF
  int v47; // [rsp+E8h] [rbp-B0h]

  v11 = a4;
  v36 = a2;
  v44 = a11;
  v45[0] = 0LL;
  v45[1] = 0LL;
  v14 = *(_QWORD *)(a1 + 392);
  v43 = v14;
  v40 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)v45, &v39, &v38);
  v16 = v15 + 16;
  v17 = *(_WORD *)(v15 + 16);
  v18 = v15;
  if ( v17 )
    v18 = v15 + 16;
  v42 = v18;
  if ( v17 )
    v16 = v15;
  v41 = v16;
  v19 = v39;
  TxfAddLink(a1, a11, a3, v11, v39, v38);
  v20 = *(_QWORD *)(a11 + 320);
  if ( (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 136), 1u);
    v21 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 320), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, a3, a11, v19, 1);
    *(_DWORD *)(v21 + 16) |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 320) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 320) + 136LL));
  }
  v35 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x104uLL, 0x65467854u);
  v40 = PoolWithTag;
  v46 = PoolWithTag;
  v47 = 260;
  v34[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  if ( (*(_DWORD *)(v14 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v23 = 2;
  }
  else
  {
    v23 = *PoolWithTag;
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
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v46,
    (unsigned int)v34,
    (unsigned int)&v35,
    (__int64)(PoolWithTag + 40),
    v36);
  if ( v36 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(
      a1,
      (unsigned int)&v46,
      (unsigned int)v34,
      (unsigned int)&v35,
      (__int64)(PoolWithTag + 84),
      a3);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v46,
    (unsigned int)v34,
    (unsigned int)&v35,
    (_DWORD)PoolWithTag + 96,
    a11,
    v42,
    v41,
    a5);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v46,
    (unsigned int)v34,
    (unsigned int)&v35,
    (_DWORD)PoolWithTag + 184,
    a11,
    v39,
    v38,
    a6);
  v37 = TxfTransWriteLogArray(
          v43,
          &v46,
          v34[0],
          0LL,
          a1,
          1,
          1,
          v35 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a3 + 168),
    v28,
    v29,
    v32,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64)&v37,
    0LL,
    0LL,
    0LL);
  if ( v36 != a3 )
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(v36 + 168),
      v30,
      v31,
      v33,
      0,
      ~(*(_DWORD *)(*(_QWORD *)(v36 + 168) + 4LL) >> 20) & 2,
      0LL,
      0LL,
      (__int64)&v37,
      0LL,
      0LL,
      0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v30,
    v31,
    v33,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    (__int64)&v37,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
