/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004BB9C
 * Callers:
 *     NtfsFsdWrite @ 0x1C000C2D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016290 (NtfsFsdRead.c)
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrpWithoutContext()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  *((_BYTE *)TopLevelIrp + 2) = 0;
  *((_DWORD *)TopLevelIrp + 1) = 0;
  *((_QWORD *)TopLevelIrp + 4) = 0LL;
  IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
}
