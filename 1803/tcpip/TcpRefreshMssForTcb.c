/*
 * XREFs of TcpRefreshMssForTcb @ 0x1C00F5DE0
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C005A6F0 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00F5D2C (TcpRecomputeMss.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  __int64 v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  __int64 v7; // rdx

  v2 = a2;
  v3 = 1240;
  if ( (*(_BYTE *)(a1 + 611) & 4) == 0 || !a2 )
  {
    v2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      v2 = 1240;
  }
  LOBYTE(v4) = -(*(_BYTE *)(a1 + 609) & 0x10);
  v5 = (*(_BYTE *)(a1 + 609) & 0x10) != 0 ? 32 : 20;
  if ( v2 > v5 )
  {
    v3 = v2;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( *(_WORD *)(v4 + 24) != 23 )
      v3 = 556;
  }
  v6 = v3 - v5;
  *(_DWORD *)(a1 + 164) = v6;
  if ( (*(_BYTE *)(a1 + 592) & 2) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 16LL);
    LODWORD(v4) = v6;
    if ( *(_DWORD *)(v7 + 116) < v6 )
    {
      *(_DWORD *)(v7 + 116) = v6;
      LODWORD(v4) = *(_DWORD *)(a1 + 164);
    }
    if ( *(_DWORD *)(v7 + 120) > (unsigned int)v4 )
      *(_DWORD *)(v7 + 120) = v4;
  }
  return v4;
}
