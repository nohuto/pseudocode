/*
 * XREFs of NtfsUpdateBackingFileObject @ 0x1C00E61A0
 * Callers:
 *     NtfsCachedRead @ 0x1C0012C5C (NtfsCachedRead.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     TxfGetWriteLockTransaction @ 0x1C0029F9C (TxfGetWriteLockTransaction.c)
 */

NTSTATUS __fastcall NtfsUpdateBackingFileObject(
        _FILE_OBJECT *NewFileObject,
        FSRTL_CHANGE_BACKING_TYPE ChangeBackingType)
{
  __int64 v2; // rdi
  NTSTATUS v3; // ebx
  PVOID TransactionObject; // r14
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int64 v8; // rax
  __int64 v9; // rbp
  NTSTATUS result; // eax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax

  v2 = *((_QWORD *)NewFileObject + 3);
  v3 = 0;
  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(NewFileObject);
  if ( TransactionParameterBlock && (TransactionObject = TransactionParameterBlock->TransactionObject) != 0LL )
  {
    if ( TransactionObject != (PVOID)TxfGetWriteLockTransaction(v2)
      || *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL) + 144LL) >= 2u )
    {
      return v3;
    }
  }
  else
  {
    v8 = *(_QWORD *)(v2 + 512);
    v9 = 0LL;
    if ( v8 )
    {
      v14 = *(_QWORD *)(v8 + 64);
      if ( *(_QWORD *)(v14 + 24) )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v14 + 136), 1u);
        v15 = *(_QWORD *)(*(_QWORD *)(v2 + 512) + 64LL);
        v16 = *(_QWORD *)(v15 + 24);
        if ( v16 )
          v9 = *(_QWORD *)(v16 + 232);
        ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
        if ( v9 )
          return v3;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v2 + 272) + 68LL) & 2) == 0 )
      return v3;
  }
  if ( !**((_QWORD **)NewFileObject + 5) )
  {
LABEL_14:
    v11 = *(_QWORD *)(v2 + 272);
    v12 = *(_DWORD *)(v11 + 68);
    if ( TransactionObject )
      v13 = v12 | 2;
    else
      v13 = v12 & 0xFFFFFFFD;
    *(_DWORD *)(v11 + 68) = v13;
    return v3;
  }
  result = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeBackingType, 0);
  v3 = result;
  if ( result >= 0 )
  {
    if ( ChangeBackingType == ChangeSharedCacheMap )
      v3 = FsRtlChangeBackingFileObject(0LL, NewFileObject, ChangeDataControlArea, 0);
    if ( v3 < 0 )
      return v3;
    goto LABEL_14;
  }
  return result;
}
