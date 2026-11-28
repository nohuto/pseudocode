/*
 * XREFs of TcpSetSoLevelOption @ 0x1C0077FEC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSoLevelOption(_BYTE *a1, int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // r11
  bool v7; // al
  int v8; // ecx
  int v9; // eax
  bool v10; // zf
  char v12; // dl
  char v13; // r8
  int v14; // ecx
  char v15; // dl
  char v16; // dl
  char v17; // dl
  char v18; // dl
  char v19; // dl
  char v20; // al

  v5 = 0;
  v6 = a1;
  v7 = 0;
  if ( a2 != 4098 )
  {
    switch ( a2 )
    {
      case 12291:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v12 = a1[34];
        v13 = *a3;
        a1[34] = v12 & 0xBF | (v13 != 0 ? 0x40 : 0);
        goto LABEL_13;
      case 8:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v15 = a1[34];
        v13 = *a3;
        a1[34] = v15 & 0xF7 | (v13 != 0 ? 8 : 0);
        LOBYTE(a1) = ~v15;
        LODWORD(a1) = (unsigned int)a1 >> 3;
        goto LABEL_14;
      case 12290:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v16 = a1[34];
        v13 = *a3;
        a1[34] = v16 & 0xDF | (v13 != 0 ? 0x20 : 0);
        LOBYTE(a1) = ~v16;
        LODWORD(a1) = (unsigned int)a1 >> 5;
        goto LABEL_14;
      case 4:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 0x18) == 0 )
        {
          v13 = *a3;
          v20 = a1[34];
          a1[34] = v20 & 0x7F | (v13 != 0 ? 0x80 : 0);
          v14 = (unsigned __int8)~v20 >> 7;
          goto LABEL_15;
        }
        break;
      case 16:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v12 = a1[35];
        v13 = *a3;
        a1[35] = v12 & 0xBF | (v13 != 0 ? 0x40 : 0);
LABEL_13:
        LOBYTE(a1) = ~v12;
        LODWORD(a1) = (unsigned int)a1 >> 6;
LABEL_14:
        v14 = (unsigned __int8)a1 & 1;
LABEL_15:
        v10 = v14 == (v13 == 0);
        goto LABEL_6;
      case 256:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[36] & 8) == 0 )
        {
          v19 = a1[34];
          v13 = *a3;
          a1[34] = v19 & 0xEF | (v13 != 0 ? 0x10 : 0);
          LOBYTE(a1) = ~v19;
          LODWORD(a1) = (unsigned int)a1 >> 4;
          goto LABEL_14;
        }
        break;
      case 12294:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[37] & 8) == 0 )
        {
          v18 = a1[36];
          v13 = *a3;
          a1[36] = v18 & 0xFD | (v13 != 0 ? 2 : 0);
          LOBYTE(a1) = ~v18;
          LODWORD(a1) = (unsigned int)a1 >> 1;
          goto LABEL_14;
        }
        break;
      case -5:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v17 = a1[35];
        v13 = *a3;
        a1[35] = v17 & 0xFE | (v13 != 0);
        LOBYTE(a1) = ~v17;
        goto LABEL_14;
    }
    return (unsigned int)-1073741637;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v8 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 > 0x3FFFFFFFu )
    return (unsigned int)-1073741811;
  if ( !v8 )
    goto LABEL_7;
  v9 = *(_DWORD *)v6;
  v6[33] |= 2u;
  v10 = v9 == v8;
  *(_DWORD *)v6 = v8;
LABEL_6:
  v7 = !v10;
LABEL_7:
  if ( a5 )
    *a5 = v7;
  return v5;
}
