/*
 * XREFs of NtfsPrePostIrpInternal @ 0x1C0013648
 * Callers:
 *     NtfsAsyncCachedReadRequest @ 0x1C0012EE4 (NtfsAsyncCachedReadRequest.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 *     NtfsSetInformationOplockPrePostIrp @ 0x1C0044810 (NtfsSetInformationOplockPrePostIrp.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C005A6E0 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsPrePostIrp @ 0x1C005A730 (NtfsPrePostIrp.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C005A750 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsHoldIrpForNewLength @ 0x1C00E98C4 (NtfsHoldIrpForNewLength.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsLockUserBuffer @ 0x1C0015774 (NtfsLockUserBuffer.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 */

unsigned __int64 __fastcall NtfsPrePostIrpInternal(__int64 a1, __int64 a2, char a3, char a4, char a5)
{
  __int64 v7; // rdi
  PIRP TopLevelIrp; // rax
  unsigned __int64 result; // rax
  int v11; // ecx
  unsigned int *v12; // rdx
  _BOOL8 v13; // r8
  __int64 v14; // r9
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
  if ( *(_QWORD *)(a1 + 360) )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 360, a2);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  result = (unsigned __int64)NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v7 && *(_WORD *)v7 == 6 )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 24);
    v12 = *(unsigned int **)(v7 + 184);
    result = (unsigned int)(v11 - 3);
    if ( (unsigned __int8)(v11 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 25) &= ~1u;
      if ( (*(_BYTE *)(a1 + 25) & 2) != 0 || !a5 )
        goto LABEL_20;
      v13 = (_BYTE)v11 == 3;
      goto LABEL_18;
    }
    switch ( (_BYTE)v11 )
    {
      case 0xC:
        v15 = *(_BYTE *)(a1 + 25) == 1;
        break;
      case 0xD:
        if ( *(_BYTE *)(a1 + 25) )
          goto LABEL_20;
        result = v12[6];
        if ( (_DWORD)result == 590011 )
          goto LABEL_17;
        v15 = (_DWORD)result == 589939;
        break;
      case 0x14:
        v14 = v12[4];
        if ( !(_DWORD)v14 )
          goto LABEL_20;
        v13 = 1LL;
        goto LABEL_19;
      default:
        goto LABEL_20;
    }
    if ( !v15 )
    {
LABEL_20:
      if ( a3 )
      {
        result = *(_QWORD *)(v7 + 184);
        *(_BYTE *)(result + 3) |= 1u;
      }
      return result;
    }
LABEL_17:
    v13 = 1LL;
LABEL_18:
    v14 = v12[2];
LABEL_19:
    result = NtfsLockUserBuffer(a1, v7, v13, v14);
    goto LABEL_20;
  }
  return result;
}
