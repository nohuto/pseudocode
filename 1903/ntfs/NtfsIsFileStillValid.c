/*
 * XREFs of NtfsIsFileStillValid @ 0x1C011B4C0
 * Callers:
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsUpdateStandardInformationForExclusiveFcbs @ 0x1C01CD9B0 (NtfsUpdateStandardInformationForExclusiveFcbs.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileStillValid(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // rcx

  v1 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
  while ( 1 )
  {
    v3 = (_QWORD *)(v1 ? v1[19] : *v2);
    if ( v3 == v2 )
      break;
    while ( 1 )
    {
      v4 = v3[45];
      v1 = v3 - 19;
      if ( !v4 || (*(_DWORD *)(v4 + 24) & 6) == 0 )
        break;
      v3 = (_QWORD *)*v3;
      if ( v3 == v2 )
        return 1;
    }
    if ( (v1[62] & 0x40) != 0 && (v1[23] & 0x10) != 0 )
      return 0;
  }
  return 1;
}
