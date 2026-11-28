/*
 * XREFs of TxfAddLinkForRename @ 0x1C01795F4
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F4C3C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 * Callees:
 *     TxfLongAndShortFromNamePairByFlags @ 0x1C002D6BC (TxfLongAndShortFromNamePairByFlags.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfAddLink @ 0x1C0177F68 (TxfAddLink.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1C017BDCC (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C017C040 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C017C0E8 (TxfAddFileIdentityToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A0450 (TxfSearchAddTxfFcbCleanupList.c)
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
  __int64 v13; // rbx
  __int64 v14; // r12
  __int64 v15; // r11
  __int16 v16; // ax
  __int64 v17; // rdx
  int v18; // r15d
  __int64 v19; // rcx
  __int64 v20; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v22; // ax
  __int16 v23; // cx
  __int64 v24; // rax
  int v25; // r8d
  int v26; // r9d
  int v27; // r8d
  int v28; // r9d
  _WORD v29[2]; // [rsp+74h] [rbp-124h] BYREF
  int v30; // [rsp+78h] [rbp-120h] BYREF
  __int64 v31; // [rsp+80h] [rbp-118h] BYREF
  __int64 v32; // [rsp+88h] [rbp-110h] BYREF
  __int64 v33; // [rsp+90h] [rbp-108h]
  __int64 v34; // [rsp+98h] [rbp-100h]
  _WORD *v35; // [rsp+A0h] [rbp-F8h]
  __int64 v36; // [rsp+A8h] [rbp-F0h]
  __int64 v37; // [rsp+B0h] [rbp-E8h]
  __int64 v38; // [rsp+B8h] [rbp-E0h]
  __int64 v39; // [rsp+C0h] [rbp-D8h]
  __int128 v40; // [rsp+C8h] [rbp-D0h] BYREF
  _WORD *v41; // [rsp+E0h] [rbp-B8h] BYREF
  int v42; // [rsp+E8h] [rbp-B0h]

  v33 = a2;
  v13 = a7;
  v39 = a11;
  v32 = 0LL;
  v31 = 0LL;
  v40 = 0LL;
  v14 = *(_QWORD *)(a1 + 392);
  v38 = v14;
  v35 = 0LL;
  TxfLongAndShortFromNamePairByFlags(a8, a4, a9, a6, (__int64)&v40, &v32, &v31);
  v16 = *(_WORD *)(a7 + 16);
  v17 = a7 + 16;
  if ( v16 )
    v17 = a7;
  v36 = v17;
  if ( v16 )
    v13 = a7 + 16;
  v37 = v13;
  v18 = v32;
  TxfAddLink(a1, a11, a3, v15, v32, v31);
  v19 = *(_QWORD *)(a11 + 320);
  if ( (*(_DWORD *)(v19 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
    v20 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a11 + 320), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, a3, a11, v18, 1);
    *(_DWORD *)(v20 + 16) |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 320) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 320) + 136LL));
  }
  v30 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x104uLL, 0x65467854u);
  v35 = PoolWithTag;
  v41 = PoolWithTag;
  v42 = 260;
  v29[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  v22 = *PoolWithTag;
  if ( (*(_DWORD *)(v14 + 16) & 0x2000000) != 0 )
  {
    v22 |= 2u;
    *PoolWithTag = v22;
  }
  *PoolWithTag = v22 | 1;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 304);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 176) & 0x10000000) != 0;
  v23 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v23;
  v24 = *(_QWORD *)(a11 + 320);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
    PoolWithTag[128] = v23 | 2;
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v41,
    (unsigned int)v29,
    (unsigned int)&v30,
    (__int64)(PoolWithTag + 40),
    v33);
  if ( v33 == a3 )
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  else
    TxfAddFileIdentityToLogRec(
      a1,
      (unsigned int)&v41,
      (unsigned int)v29,
      (unsigned int)&v30,
      (__int64)(PoolWithTag + 84),
      a3);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v41,
    (unsigned int)v29,
    (unsigned int)&v30,
    (_DWORD)PoolWithTag + 96,
    a11,
    v37,
    v36,
    a5);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v41,
    (unsigned int)v29,
    (unsigned int)&v30,
    (_DWORD)PoolWithTag + 184,
    a11,
    v32,
    v31,
    a6);
  v34 = TxfTransWriteLogArray(
          v38,
          (unsigned int)&v41,
          v29[0],
          0,
          a1,
          1,
          1,
          v30 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(a3 + 168), v25, v26);
  if ( v33 != a3 )
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v33 + 168), v27, v28);
  TxfUpdateTxfDataAttributeMembers(a1, a11, v27, v28);
  ExFreePoolWithTag(PoolWithTag, 0);
}
