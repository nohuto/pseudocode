/*
 * XREFs of TcpSetSoLevelOption @ 0x1C00090B8
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00C0D48 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // r11
  bool v7; // al
  char v8; // dl
  char v9; // r8
  int v10; // ecx
  bool v11; // zf
  char v13; // dl
  int v14; // ecx
  int v15; // eax
  char v16; // dl
  char v17; // r8
  char v18; // al
  char v19; // dl
  char v20; // al
  char v21; // dl

  v5 = 0;
  v6 = a1;
  v7 = 0;
  if ( a2 == 8 )
  {
    if ( a4 )
    {
      v8 = a1[34];
      v9 = *a3;
      a1[34] = v8 & 0xFD | (v9 != 0 ? 2 : 0);
      LOBYTE(a1) = ~v8;
      LODWORD(a1) = (unsigned int)a1 >> 1;
LABEL_4:
      v10 = (unsigned __int8)a1 & 1;
LABEL_5:
      v11 = v10 == (v9 == 0);
      goto LABEL_6;
    }
    return (unsigned int)-1073741306;
  }
  if ( a2 == -5 )
  {
    if ( a4 )
    {
      v13 = a1[34];
      v9 = *a3;
      a1[34] = v13 & 0xBF | (v9 != 0 ? 0x40 : 0);
      LOBYTE(a1) = ~v13;
      LODWORD(a1) = (unsigned int)a1 >> 6;
      goto LABEL_4;
    }
    return (unsigned int)-1073741306;
  }
  if ( a2 != 4098 )
  {
    switch ( a2 )
    {
      case 0x3003u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v16 = a1[34];
        v9 = *a3;
        a1[34] = v16 & 0xEF | (v9 != 0 ? 0x10 : 0);
LABEL_21:
        LOBYTE(a1) = ~v16;
        LODWORD(a1) = (unsigned int)a1 >> 4;
        goto LABEL_4;
      case 4u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v17 = *a3;
          v18 = a1[34];
          LOBYTE(a2) = ~v18;
          a1[34] = v18 & 0xDF | (v17 != 0 ? 0x20 : 0);
          v11 = ((a2 >> 5) & 1) == (v17 == 0);
          goto LABEL_6;
        }
        break;
      case 0x3002u:
        if ( a4 )
        {
          v19 = a1[34];
          v9 = *a3;
          a1[34] = v19 & 0xF7 | (v9 != 0 ? 8 : 0);
          LOBYTE(a1) = ~v19;
          LODWORD(a1) = (unsigned int)a1 >> 3;
          goto LABEL_4;
        }
        return (unsigned int)-1073741306;
      case 0x10u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v16 = a1[35];
        v9 = *a3;
        a1[35] = v16 & 0xEF | (v9 != 0 ? 0x10 : 0);
        goto LABEL_21;
      case 0x100u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[36] & 2) == 0 )
        {
          v21 = a1[34];
          v9 = *a3;
          a1[34] = v21 & 0xFB | (v9 != 0 ? 4 : 0);
          LOBYTE(a1) = ~v21;
          LODWORD(a1) = (unsigned int)a1 >> 2;
          goto LABEL_4;
        }
        break;
      case 0x3006u:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v9 = *a3;
          v20 = a1[35];
          a1[35] = v20 & 0x7F | (v9 != 0 ? 0x80 : 0);
          v10 = (unsigned __int8)~v20 >> 7;
          goto LABEL_5;
        }
        break;
    }
    return (unsigned int)-1073741637;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v14 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
    return (unsigned int)-1073741811;
  if ( !v14 )
    goto LABEL_7;
  v15 = *(_DWORD *)v6;
  v6[32] |= 0x80u;
  v11 = v15 == v14;
  *(_DWORD *)v6 = v14;
LABEL_6:
  v7 = !v11;
LABEL_7:
  if ( a5 )
    *a5 = v7;
  return v5;
}
