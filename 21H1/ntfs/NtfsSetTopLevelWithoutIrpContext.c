/*
 * XREFs of NtfsSetTopLevelWithoutIrpContext @ 0x1C004FAF8
 * Callers:
 *     NtfsFsdRead @ 0x1C000CA30 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00167C0 (NtfsFsdWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetTopLevelWithoutIrpContext(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    return 0;
  *(_BYTE *)(a1 + 2) = 1;
  *(_DWORD *)(a1 + 4) = 1397118030;
  IoSetTopLevelIrp((PIRP)a1);
  return 1;
}
