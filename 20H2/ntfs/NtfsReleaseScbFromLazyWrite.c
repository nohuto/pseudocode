/*
 * XREFs of NtfsReleaseScbFromLazyWrite @ 0x1C0152270
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01A4190 (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C0240820 (UndoPass.c)
 * Callees:
 *     NtfsCleanCheckpoint @ 0x1C0231BA8 (NtfsCleanCheckpoint.c)
 */

void __fastcall NtfsReleaseScbFromLazyWrite(__int64 a1)
{
  unsigned int v1; // edi
  unsigned __int64 v2; // rbx
  __int64 v3; // rsi
  PIRP TopLevelIrp; // rax
  unsigned int v5; // ecx
  __int64 v6; // rax
  __int16 v7; // cx
  bool v8; // zf
  unsigned __int64 v9; // rcx
  struct _ERESOURCE *v10; // rcx
  unsigned __int64 v11; // rcx

  v1 = 0;
  v2 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v3 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  TopLevelIrp = IoGetTopLevelIrp();
  LODWORD(TopLevelIrp) = (unsigned int)TopLevelIrp & 0x7FFFFFFF;
  if ( TopLevelIrp == (PIRP)2 )
  {
    v1 = (unsigned int)IoGetTopLevelIrp() & 0x80000000;
    IoSetTopLevelIrp(0LL);
  }
  v5 = *(_DWORD *)(v3 + 8);
  if ( v5 <= 1 )
    goto LABEL_17;
  v6 = *(_QWORD *)(v2 + 16);
  if ( v5 == 6 )
  {
    if ( v6 )
    {
      v11 = v2;
      if ( *(_WORD *)v2 != 1794 )
        v11 = *(_QWORD *)(v2 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
    }
LABEL_17:
    v10 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 176) + 2336LL);
    goto LABEL_9;
  }
  v7 = *(_WORD *)v2;
  if ( v6 )
  {
    v8 = v7 == 1794;
    v9 = v2;
    if ( !v8 )
      v9 = *(_QWORD *)(v2 + 168);
    v10 = *(struct _ERESOURCE **)(v9 + 112);
  }
  else if ( v7 == 1794 )
  {
    v10 = (struct _ERESOURCE *)(*(_QWORD *)(v2 + 104) + 64LL);
  }
  else
  {
    v10 = *(struct _ERESOURCE **)(v2 + 8);
  }
LABEL_9:
  ExReleaseResourceLite(v10);
  if ( v1 )
    NtfsCleanCheckpoint(*(_QWORD *)(v2 + 176));
}
