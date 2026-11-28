/*
 * XREFs of LfsGetActiveLsnRange @ 0x1C017C5D0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0139EF0 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001862C (LfsReleaseLch.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C017C648 (LfsGetActiveLsnRangeInternal.c)
 */

void __fastcall LfsGetActiveLsnRange(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  LfsGetActiveLsnRangeInternal(*(_QWORD *)(a1 + 24), a2, a3);
  LfsReleaseLch(a1);
}
