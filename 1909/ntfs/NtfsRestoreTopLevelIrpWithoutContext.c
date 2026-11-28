/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004B5DC
 * Callers:
 *     NtfsFsdWrite @ 0x1C0004140 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C001C010 (NtfsFsdRead.c)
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
