/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C0021364
 * Callers:
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsCommonWrite @ 0x1C000C760 (NtfsCommonWrite.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0020E94 (NtfsAsyncCachedReadRequest.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0046790 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C005AB80 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C005ABD0 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005ABF0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C012F480 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C00114CC (NtfsLockUserBuffer.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020D02C (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  char v10; // cl
  _DWORD *v11; // rdx
  int v12; // eax
  LOCK_OPERATION v13; // r8d
  ULONG v14; // r9d
  bool v15; // zf

  v7 = a2;
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCleanupFailedTransaction();
  if ( !a4 && (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 2) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    *(_DWORD *)(a1 + 8) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 392, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    v10 = *(_BYTE *)(a1 + 24);
    v11 = *(_DWORD **)(v7 + 184);
    if ( (unsigned __int8)(v10 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 25) &= ~1u;
      if ( (*(_BYTE *)(a1 + 25) & 2) != 0 || !a5 )
        goto LABEL_20;
      v13 = v10 == 3;
      goto LABEL_18;
    }
    switch ( v10 )
    {
      case 12:
        v15 = *(_BYTE *)(a1 + 25) == 1;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 25) )
          goto LABEL_20;
        v12 = v11[6];
        if ( v12 == 590011 )
          goto LABEL_17;
        v15 = v12 == 589939;
        break;
      case 20:
        v14 = v11[4];
        if ( !v14 )
          goto LABEL_20;
        v13 = IoWriteAccess;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v15 )
    {
LABEL_20:
      if ( a3 )
        *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
      return;
    }
LABEL_17:
    v13 = IoWriteAccess;
LABEL_18:
    v14 = v11[2];
LABEL_19:
    NtfsLockUserBuffer(a1, v7, v13, v14);
    goto LABEL_20;
  }
}
