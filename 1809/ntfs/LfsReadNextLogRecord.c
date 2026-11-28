/*
 * XREFs of LfsReadNextLogRecord @ 0x1C024CD80
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1C0031628 (NtfsIsTransactionCommitted.c)
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C020A604 (RedoPass.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F7DC (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x1C0010F3C (LfsReleaseLfcb.c)
 *     LfsFindClientNextLsn @ 0x1C024C888 (LfsFindClientNextLsn.c)
 *     LfsFindLogRecord @ 0x1C024C954 (LfsFindLogRecord.c)
 *     LfsFreeSpanningBuffer @ 0x1C024D7B0 (LfsFreeSpanningBuffer.c)
 */

char __fastcall LfsReadNextLogRecord(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  char v6; // r12
  __int64 v7; // rsi
  unsigned __int16 v8; // dx
  __int16 v9; // r8
  void *v10; // r14
  __int64 v11; // r15
  char v12; // r13
  __int64 v13; // rcx

  v6 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v7 = *(_QWORD *)(a1 + 24);
  if ( !v7 )
    ExRaiseStatus(-1073741790);
  v8 = *(_WORD *)(a1 + 34);
  if ( v8 >= *(_WORD *)(*(_QWORD *)(v7 + 200) + 8LL)
    || (v9 = *(_WORD *)(a1 + 32), v9 != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v7 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( !a2 || *(_WORD *)a2 != 2048 || *(_WORD *)(a2 + 28) != v9 || *(_WORD *)(a2 + 30) != v8 )
    ExRaiseStatus(-1073741790);
  v10 = *(void **)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  v11 = *(_QWORD *)(a2 + 72);
  v12 = *(_BYTE *)(a2 + 80);
  *(_BYTE *)(a2 + 80) = 0;
  if ( LfsFindClientNextLsn(v7, a2, a3, a4) )
  {
    LfsReleaseLfcb(v7);
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_BYTE *)(a2 + 80) = 0;
    LfsFindLogRecord(
      v7,
      a2,
      *a3,
      (_DWORD *)(a2 + 56),
      (_DWORD *)(a2 + 60),
      (_QWORD *)(a2 + 40),
      (_QWORD *)(a2 + 48),
      (_DWORD *)(a2 + 64),
      (_QWORD *)(a2 + 72),
      a4);
    v13 = *(_QWORD *)(a2 + 8);
    *(_BYTE *)(a2 + 81) = (*(_BYTE *)(v13 + 40) & 2) != 0;
    *(_BYTE *)(a2 + 82) = (*(_BYTE *)(v13 + 40) & 4) != 0;
    v6 = 1;
  }
  if ( v6 )
  {
    if ( v10 )
      CcUnpinData(v10);
    if ( v11 && v12 == 1 )
LABEL_18:
      LfsFreeSpanningBuffer(v7, v11);
  }
  else
  {
    if ( v10 )
    {
      if ( *(_QWORD *)(a2 + 16) )
        CcUnpinData(v10);
      else
        *(_QWORD *)(a2 + 16) = v10;
    }
    if ( v12 )
    {
      if ( *(_QWORD *)(a2 + 72) == v11 )
      {
        *(_BYTE *)(a2 + 80) = 1;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
  }
LABEL_19:
  LfsReleaseLch(a1);
  return v6;
}
