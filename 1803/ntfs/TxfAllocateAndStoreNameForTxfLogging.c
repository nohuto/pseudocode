/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C01247F0
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01225E4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddLinkForRename @ 0x1C0125080 (TxfAddLinkForRename.c)
 *     TxfNewFileCreate @ 0x1C013A73C (TxfNewFileCreate.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00242C4 (TxfMakeRmRelativeNormalizedName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(int a1, __int64 a2, __int64 a3, __int16 *a4, char a5)
{
  __int64 v9; // r14
  __int16 v10; // r15
  __int64 v11; // rax
  __int16 *v12; // rsi
  __int16 v13; // di
  unsigned __int16 v14; // di
  unsigned __int16 *PoolWithTag; // rbx
  void *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  unsigned __int16 v20; // [rsp+40h] [rbp-28h] BYREF
  void *Src; // [rsp+48h] [rbp-20h]
  unsigned __int16 v22; // [rsp+80h] [rbp+18h]

  v9 = *(_QWORD *)(a3 + 304);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 128), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 288), (unsigned __int16 *)(a2 + 624), (__int64)&v20);
  v22 = v20;
  v10 = v20 != 0 ? 2 : 0;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    *(_DWORD *)(v11 + 16) |= 0x8000u;
  }
  v12 = 0LL;
  if ( *(_QWORD *)(a2 + 168) != a3 )
    v12 = a4;
  if ( v12 )
    v13 = v10 + *v12;
  else
    v13 = 0;
  v14 = v20 + v13;
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 144)) == 0LL || v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)17, v14 + 16LL, 0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = *(void **)(v9 + 144);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(v9 + 144) = 0LL;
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
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + *PoolWithTag), 0, v19 - *PoolWithTag);
  *(_QWORD *)(v9 + 144) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 128));
}
