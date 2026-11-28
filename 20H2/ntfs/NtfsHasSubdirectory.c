/*
 * XREFs of NtfsHasSubdirectory @ 0x1C020F238
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C00069AC (NtfsGetNextChildLcb.c)
 */

char __fastcall NtfsHasSubdirectory(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // rbp
  char v4; // bl
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *NextChildLcb; // rax

  v3 = a2 + 72;
  v4 = 0;
  v5 = 0LL;
  FsRtlAcquireHeaderMutex(a2 + 52, a2 + 72);
  while ( 1 )
  {
    NextChildLcb = NtfsGetNextChildLcb(v6, a2, v5);
    v5 = NextChildLcb;
    if ( !NextChildLcb )
      break;
    if ( (*(_DWORD *)(NextChildLcb[6] + 176LL) & 0x10000000) != 0 )
    {
      v4 = 1;
      break;
    }
  }
  FsRtlReleaseHeaderMutex(a2 + 52, v3);
  return v4;
}
