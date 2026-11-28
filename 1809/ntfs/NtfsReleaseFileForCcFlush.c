/*
 * XREFs of NtfsReleaseFileForCcFlush @ 0x1C0024240
 * Callers:
 *     <none>
 * Callees:
 *     TxfSynchronize @ 0x1C0227804 (TxfSynchronize.c)
 */

__int64 __fastcall NtfsReleaseFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(v1 + 16) )
  {
    v3 = *(_QWORD *)(v1 + 512);
    if ( !v3
      || !*(_QWORD *)(*(_QWORD *)(v3 + 64) + 24LL)
      || IoGetTopLevelIrp()
      || ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 112LL)) )
    {
      if ( *(_WORD *)v1 != 1794 )
        v1 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v1 + 112));
    }
    else
    {
      LOBYTE(v4) = 1;
      TxfSynchronize(v1, v4);
    }
    if ( IoGetTopLevelIrp() == (PIRP)3 )
      IoSetTopLevelIrp(0LL);
  }
  return 0LL;
}
