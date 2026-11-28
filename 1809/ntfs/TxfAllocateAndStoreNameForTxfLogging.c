/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C014FF8C
 * Callers:
 *     TxfNewFileCreate @ 0x1C014B0BC (TxfNewFileCreate.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C014D3CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C014DCA0 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002AF30 (TxfMakeRmRelativeNormalizedName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 *a4, char a5)
{
  __int64 v9; // rsi
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  unsigned __int16 *v12; // rdi
  int v13; // ecx
  unsigned int v14; // r14d
  unsigned __int16 *PoolWithTag; // rbx
  void *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // [rsp+48h] [rbp-30h] BYREF
  void *Src; // [rsp+50h] [rbp-28h]
  unsigned __int16 v22; // [rsp+90h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 320);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 312), (unsigned __int16 *)(a2 + 624), (__int64)&v20);
  v10 = v20;
  v22 = v20;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    *(_DWORD *)(v11 + 16) |= 0x8000u;
    v10 = v22;
  }
  v12 = 0LL;
  if ( *(_QWORD *)(a2 + 168) != a3 )
    v12 = a4;
  if ( v12 )
    v13 = *v12 + (v10 != 0 ? 2 : 0);
  else
    v13 = 0;
  v14 = v20 + v13;
  if ( v14 > 0xFFFE )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 2626054LL);
    NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2626054LL);
  }
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL || (unsigned __int16)v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag(
                                        (POOL_TYPE)17,
                                        (unsigned __int16)(v20 + v13) + 16LL,
                                        0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = *(void **)(v9 + 152);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(v9 + 152) = 0LL;
    }
  }
  *PoolWithTag = v20;
  if ( v20 )
    memmove(*((void **)PoolWithTag + 1), Src, v20);
  if ( v12 )
  {
    v17 = *v12;
    if ( *v12 )
    {
      v18 = *PoolWithTag;
      if ( v22 )
      {
        *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)v18 >> 1)) = 92;
        *PoolWithTag += 2;
        v18 = *PoolWithTag;
        v17 = *v12;
      }
      memmove((void *)(*((_QWORD *)PoolWithTag + 1) + v18), *((const void **)v12 + 1), v17);
      *PoolWithTag += *v12;
    }
  }
  v19 = PoolWithTag[1];
  if ( *PoolWithTag < v19 )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), 0, v19 - (unsigned __int64)*PoolWithTag);
  *(_QWORD *)(v9 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
