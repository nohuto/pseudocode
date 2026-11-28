/*
 * XREFs of LfsReadLogRecord @ 0x1C024CB68
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1C0031628 (NtfsIsTransactionCommitted.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     ReadRestartTable @ 0x1C020A35C (ReadRestartTable.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F7DC (LfsReleaseLch.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     LfsFindLogRecord @ 0x1C024C954 (LfsFindLogRecord.c)
 *     LfsCleanupLeb @ 0x1C024D34C (LfsCleanupLeb.c)
 */

void __fastcall LfsReadLogRecord(__int64 a1, __int64 a2, int a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx

  if ( (unsigned int)(a3 - 1) > 2 )
    ExRaiseStatus(-1073741811);
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v9 = *(_QWORD *)(a1 + 24);
  if ( !v9 )
    ExRaiseStatus(-1073741790);
  v10 = *(_QWORD *)(v9 + 200);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v10 + 8)
    || (v11 = *(unsigned int *)(a1 + 48), v12 = *(_QWORD *)(v9 + 208), *(_WORD *)(a1 + 32) != *(_WORD *)(v11 + v12 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( a2 < *(_QWORD *)(v11 + v12) || a2 > *(_QWORD *)v10 || !a2 )
  {
    *a5 = 21;
    ExRaiseStatus(-1073741774);
  }
  LfsReleaseLch(a1);
  memset(a4, 0, 0x58uLL);
  *a4 = 5769216;
  a4[7] = *(_DWORD *)(a1 + 32);
  a4[6] = a3;
  LfsFindLogRecord(
    v9,
    (__int64)a4,
    a2,
    a4 + 14,
    a4 + 15,
    (_QWORD *)a4 + 5,
    (_QWORD *)a4 + 6,
    a4 + 16,
    (_QWORD *)a4 + 9,
    a5);
  v13 = *((_QWORD *)a4 + 1);
  *((_BYTE *)a4 + 81) = (*(_BYTE *)(v13 + 40) & 2) != 0;
  *((_BYTE *)a4 + 82) = (*(_BYTE *)(v13 + 40) & 4) != 0;
  LfsReleaseLch(a1);
}
