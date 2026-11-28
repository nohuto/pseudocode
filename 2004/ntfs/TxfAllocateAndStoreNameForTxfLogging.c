/*
 * XREFs of TxfAllocateAndStoreNameForTxfLogging @ 0x1C0165780
 * Callers:
 *     TxfNewFileCreate @ 0x1C01627B0 (TxfNewFileCreate.c)
 *     TxfAddLinkForRename @ 0x1C0162FA8 (TxfAddLinkForRename.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01634DC (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01671A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C002A5D0 (TxfMakeRmRelativeNormalizedName.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 */

void __fastcall TxfAllocateAndStoreNameForTxfLogging(int a1, __int64 a2, __int64 a3, __int16 *a4, char a5)
{
  __int64 v9; // r14
  __int16 v10; // r13
  __int64 v11; // rax
  __int16 *v12; // rsi
  __int16 v13; // di
  unsigned __int16 v14; // di
  unsigned __int16 *PoolWithTag; // rbx
  void *v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  __int128 v20; // [rsp+38h] [rbp-30h] BYREF

  v9 = *(_QWORD *)(a3 + 320);
  v20 = 0LL;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 136), 1u);
  TxfMakeRmRelativeNormalizedName(*(_QWORD *)(a3 + 312), (unsigned __int16 *)(a2 + 624), (__int64)&v20);
  v10 = v20;
  if ( !a5 )
  {
    v11 = TxfSearchAddTxfFcbCleanupList(a1, v9, 1, 0, 0);
    *(_DWORD *)(v11 + 16) |= 0x8000u;
  }
  v12 = 0LL;
  if ( *(_QWORD *)(a2 + 168) != a3 )
    v12 = a4;
  if ( v12 )
    v13 = *v12 + (v10 != 0 ? 2 : 0);
  else
    v13 = 0;
  v14 = v20 + v13;
  if ( !a5 || (PoolWithTag = *(unsigned __int16 **)(v9 + 152)) == 0LL || v14 > PoolWithTag[1] )
  {
    PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14 + 16LL, 0x61667854u);
    PoolWithTag[1] = v14;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag + 8;
    v16 = *(void **)(v9 + 152);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(v9 + 152) = 0LL;
    }
  }
  v17 = v20;
  *PoolWithTag = v20;
  if ( (_WORD)v20 )
  {
    memmove(*((void **)PoolWithTag + 1), *((const void **)&v20 + 1), (unsigned __int16)v20);
    v17 = *PoolWithTag;
  }
  if ( v12 )
  {
    v18 = *v12;
    if ( *v12 )
    {
      v19 = *PoolWithTag;
      if ( v10 )
      {
        *(_WORD *)(*((_QWORD *)PoolWithTag + 1) + 2 * ((unsigned __int64)*PoolWithTag >> 1)) = 92;
        *PoolWithTag += 2;
        v19 = *PoolWithTag;
        v18 = *v12;
      }
      memmove((void *)(*((_QWORD *)PoolWithTag + 1) + v19), *((const void **)v12 + 1), v18);
      *PoolWithTag += *v12;
      v17 = *PoolWithTag;
    }
  }
  if ( v17 < PoolWithTag[1] )
    memset((void *)(*((_QWORD *)PoolWithTag + 1) + v17), 0, PoolWithTag[1] - (unsigned __int64)v17);
  *(_QWORD *)(v9 + 152) = PoolWithTag;
  ExReleaseResourceLite(*(PERESOURCE *)(v9 + 136));
}
