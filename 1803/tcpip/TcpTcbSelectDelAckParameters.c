/*
 * XREFs of TcpTcbSelectDelAckParameters @ 0x1C00F8D2C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbSelectDelAckParameters(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rax
  int v4; // ecx
  char v5; // r10
  __int64 v6; // r9
  __int64 v7; // rdx
  _BYTE *v8; // r9
  __int64 v9; // rdx
  _BYTE *v10; // rcx

  v1 = *(_DWORD *)(a1 + 572);
  LODWORD(v3) = v1 << 8;
  v4 = v1 << 8 >> 8;
  if ( v4 < 5 )
  {
    v5 = *(_BYTE *)(a1 + 612);
    v6 = 5 * ((__int64)(int)v3 >> 8);
    LOWORD(v3) = TcpTemplates[10 * ((__int64)(int)v3 >> 8) + 4];
    *(_WORD *)(a1 + 600) = v3;
    if ( v5 >= 0 )
    {
      LOBYTE(v3) = HIBYTE(TcpTemplates[2 * v6 + 6]);
      *(_BYTE *)(a1 + 603) = v3;
    }
    if ( !TcpSupplementalRos && (v1 & 0x1000000) == 0 )
    {
      LOBYTE(v3) = v1 - 3;
      if ( (unsigned int)(v4 - 3) > 1 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 24) + 8LL) + 24LL);
        v8 = (_BYTE *)((v7 + 152) & -(__int64)(v7 != 0));
        v3 = v7 + 144;
        v9 = -v7;
        v10 = (_BYTE *)(v3 & -(__int64)(v9 != 0));
        if ( v10 )
        {
          if ( *v8 )
          {
            LOWORD(v3) = *(unsigned __int8 *)((v3 & -(__int64)(v9 != 0)) + 2);
            *(_WORD *)(a1 + 600) = v3;
          }
          if ( v8[4] && v5 >= 0 )
          {
            LOBYTE(v3) = *v10;
            *(_BYTE *)(a1 + 603) = *v10;
          }
        }
      }
    }
  }
  return v3;
}
