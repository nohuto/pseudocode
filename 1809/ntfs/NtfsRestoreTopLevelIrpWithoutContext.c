/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004B6C8
 * Callers:
 *     NtfsFsdRead @ 0x1C0009B50 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001D890 (NtfsFsdWrite.c)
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
