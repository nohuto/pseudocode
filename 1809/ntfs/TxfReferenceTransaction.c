/*
 * XREFs of TxfReferenceTransaction @ 0x1C0142AFC
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0229198 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlSavepoint @ 0x1C022A404 (TxfFsctlSavepoint.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C015A204 (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfReferenceTransaction(
        PLARGE_INTEGER Timeout,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        __int64 a9)
{
  __int64 result; // rax
  __int64 v14; // rdx
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    result = TxfTransMgrSearchAddTrans(
               a2,
               a3,
               a4,
               (a7 != 0 ? 2 : 0) | (a8 != 0 ? 0x20 : 0) | (a6 != 0 ? 20 : 16),
               Timeout,
               a9);
    if ( !a5 || (_DWORD)result != 29 )
      break;
    v15[0] = *(_QWORD *)a9;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15[0] + 24LL) + 80LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)a9 + 4LL);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)a9 + 24LL) + 80LL));
    LOBYTE(v14) = 1;
    TxfDereferenceTransaction(v15, v14);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(*(_QWORD *)a9 + 24LL) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(a9, 0LL);
  }
  return result;
}
