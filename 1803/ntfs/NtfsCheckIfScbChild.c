/*
 * XREFs of NtfsCheckIfScbChild @ 0x1C01B79B4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextScb @ 0x1C00AAAC4 (NtfsGetNextScb.c)
 */

char __fastcall NtfsCheckIfScbChild(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // r8
  unsigned __int16 *NextScb; // rax

  v4 = a2;
  v5 = a2;
  while ( 1 )
  {
    NextScb = (unsigned __int16 *)NtfsGetNextScb(a1, a2, v5, 0);
    if ( !NextScb )
      break;
    if ( NextScb == a3 )
    {
      LOBYTE(NextScb) = 1;
      return (char)NextScb;
    }
    v5 = v4;
    a2 = NextScb;
  }
  return (char)NextScb;
}
