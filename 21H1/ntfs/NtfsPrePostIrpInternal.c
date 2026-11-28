/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C001DA58
 * Callers:
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0001CC0 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsCommonWrite @ 0x1C0016E00 (NtfsCommonWrite.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C001D7A4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C005FB40 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C005FB90 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005FBB0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C0101A7C (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C0010C7C (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C02326C0 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  char v10; // cl
  _DWORD *v11; // rdx
  LOCK_OPERATION v12; // r8d
  int v13; // eax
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
        goto LABEL_23;
      v12 = v10 == 3;
      goto LABEL_21;
    }
    switch ( v10 )
    {
      case 12:
        v15 = *(_BYTE *)(a1 + 25) == 1;
        break;
      case 13:
        if ( *(_BYTE *)(a1 + 25) )
          goto LABEL_23;
        v13 = v11[6];
        if ( v13 == 590011 )
          goto LABEL_20;
        v15 = v13 == 589939;
        break;
      case 20:
        v14 = v11[4];
        if ( !v14 )
          goto LABEL_23;
        v12 = IoWriteAccess;
        goto LABEL_22;
      default:
        goto LABEL_23;
    }
    if ( !v15 )
    {
LABEL_23:
      if ( a3 )
        *(_BYTE *)(*(_QWORD *)(v7 + 184) + 3LL) |= 1u;
      return;
    }
LABEL_20:
    v12 = IoWriteAccess;
LABEL_21:
    v14 = v11[2];
LABEL_22:
    NtfsLockUserBuffer(a1, v7, v12, v14);
    goto LABEL_23;
  }
}
