/*
 * XREFs of NtfsReleaseScbFromReadAhead @ 0x1C0011FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseScbFromReadAhead(__int64 a1)
{
  if ( IoGetTopLevelIrp() == (PIRP)2 )
    IoSetTopLevelIrp(0LL);
  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( *(_WORD *)a1 != 1794 )
      a1 = *(_QWORD *)(a1 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 112));
  }
}
