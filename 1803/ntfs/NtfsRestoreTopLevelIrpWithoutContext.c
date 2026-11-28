/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0046E4C
 * Callers:
 *     NtfsFsdWrite @ 0x1C000E2F0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C0016170 (NtfsFsdRead.c)
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrpWithoutContext()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  *((_BYTE *)TopLevelIrp + 3) = 0;
  *((_DWORD *)TopLevelIrp + 1) = 0;
  *((_QWORD *)TopLevelIrp + 4) = 0LL;
  IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
}
