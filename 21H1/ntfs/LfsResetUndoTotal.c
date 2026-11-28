/*
 * XREFs of LfsResetUndoTotal @ 0x1C014C300
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     NtfsRestartVolume @ 0x1C0189994 (NtfsRestartVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000ABFC (LfsReleaseLch.c)
 */

void __fastcall LfsResetUndoTotal(__int64 a1, int a2, int a3)
{
  __int64 v6; // rdi
  int v7; // r14d
  int v8; // esi

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v6 = *(_QWORD *)(a1 + 24);
  if ( !v6 )
    ExRaiseStatus(-1073741790);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
    || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
  {
    ExRaiseStatus(-1073741790);
  }
  v7 = 2 * a2 * *(unsigned __int16 *)(v6 + 96);
  if ( (*(_DWORD *)(v6 + 428) & 8) == 0 )
    a3 *= 2;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a1 + 56) + 104LL, 0LL);
  if ( a3 > 0 )
  {
    *(_QWORD *)(v6 + 384) -= *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = 0LL;
    v8 = v7 + a3;
  }
  else
  {
    v8 = a3 - v7;
  }
  *(_QWORD *)(v6 + 384) += v8;
  *(_QWORD *)(a1 + 40) += v8;
  ExReleasePushLockEx(*(_QWORD *)(a1 + 56) + 104LL, 0LL);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
