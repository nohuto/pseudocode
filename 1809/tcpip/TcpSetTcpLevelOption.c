/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C004B948
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00CD5B8 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v7; // r11
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // ecx
  int v13; // eax
  bool v14; // zf
  bool v15; // r9
  char v17; // dl
  char v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  char v23; // dl
  char v24; // dl
  unsigned int v25; // edx
  unsigned int v26; // edx
  char v27; // dl
  char v28; // dl
  char v29; // dl
  unsigned int v30; // eax
  char v31; // dl
  int v32; // r8d
  int v33; // ecx
  char v34; // al
  unsigned int v35; // edx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  char v38; // al
  unsigned int v39; // ecx
  char v40; // al

  v5 = 0;
  v7 = a1;
  if ( a2 <= 0xA )
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v27 = a1[33];
      v18 = *a3;
      a1[33] = v27 & 0xFB | (v18 != 0 ? 4 : 0) | 2;
LABEL_33:
      LOBYTE(a1) = ~v27;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_18;
    }
    v8 = a2 - 1;
    if ( !v8 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v17 = a1[33];
      v18 = *a3;
      a1[33] = v17 & 0xEF | (v18 != 0 ? 0x10 : 0);
      LOBYTE(a1) = ~v17;
      LODWORD(a1) = (unsigned int)a1 >> 4;
      goto LABEL_18;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 2) == 0 )
      {
        v31 = a1[33];
        v32 = (unsigned __int8)~v31 >> 7;
        v33 = *a3 == 0;
        v15 = v32 != v33;
        v34 = v31 & 0x7F | (*a3 != 0 ? 0x80 : 0);
        v7[33] = v34;
        if ( v32 != v33 && v34 < 0 )
        {
          v7[32] |= 0x20u;
          v7[33] = v34 | 0x40;
        }
        goto LABEL_13;
      }
      return (unsigned int)-1073741637;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 2;
      if ( !v11 )
      {
        if ( a4 >= 4 )
        {
          v12 = -1;
          if ( *(_DWORD *)a3 != -1 )
            v12 = 1000 * *(_DWORD *)a3;
          goto LABEL_10;
        }
        return (unsigned int)-1073741306;
      }
      v25 = v11 - 1;
      if ( !v25 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[36] & 2) == 0 )
        {
          v29 = a1[33];
          v18 = *a3;
          a1[32] |= 0x20u;
          a1[33] = v29 & 0xBF | (v18 != 0 ? 0x40 : 0);
          LOBYTE(a1) = ~v29;
          LODWORD(a1) = (unsigned int)a1 >> 6;
          goto LABEL_18;
        }
        return (unsigned int)-1073741637;
      }
      v26 = v25 - 1;
      if ( v26 )
      {
        if ( v26 == 2 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v27 = a1[35];
          v18 = *a3;
          a1[35] = v27 & 0xFB | (v18 != 0 ? 4 : 0);
          goto LABEL_33;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
        return (unsigned int)-1073741306;
      v28 = a1[33];
      v18 = *a3;
      a1[33] = v28 & 0xDF | (v18 != 0 ? 0x20 : 0);
      LOBYTE(a1) = ~v28;
      LODWORD(a1) = (unsigned int)a1 >> 5;
LABEL_18:
      v14 = ((unsigned __int8)a1 & 1) == (v18 == 0);
      goto LABEL_12;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v30 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v30 <= 0x418937 )
        v12 = 1000 * v30;
      else
        v12 = -1;
      v13 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v7 + 1) = v12;
LABEL_49:
      v7[32] |= 0x40u;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  v19 = a2 - 12;
  if ( !v19 )
  {
    if ( a4 >= 4 )
    {
      v39 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
        return (unsigned int)-1073741585;
      if ( (v7[32] & 7) == (_BYTE)v39 )
      {
        v15 = 0;
      }
      else
      {
        v15 = 1;
        v40 = v7[32] ^ (v39 ^ v7[32]) & 7;
        v7[32] = v40;
        if ( (v40 & 7) == 4 )
          v7[33] |= 6u;
      }
      goto LABEL_13;
    }
    return (unsigned int)-1073741306;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    v24 = a1[35];
    v18 = *a3;
    a1[35] = v24 & 0xF7 | (v18 != 0 ? 8 : 0);
    LOBYTE(a1) = ~v24;
    LODWORD(a1) = (unsigned int)a1 >> 3;
    goto LABEL_18;
  }
  v21 = v20 - 1;
  if ( v21 )
  {
    v22 = v21 - 1;
    if ( !v22 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v23 = a1[38];
      v18 = *a3;
      a1[38] = v23 & 0xFE | (v18 != 0);
      LOBYTE(a1) = ~v23;
      goto LABEL_18;
    }
    v35 = v22 - 1;
    if ( v35 )
    {
      if ( v35 != 1 )
        return (unsigned int)-1073741637;
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v36 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 )
      {
        if ( v36 <= 0x418937 )
          v12 = 1000 * v36;
        else
          v12 = -1;
        v13 = *((_DWORD *)v7 + 2);
        *((_DWORD *)v7 + 2) = v12;
        goto LABEL_49;
      }
    }
    else
    {
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v37 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 <= 0xFFu )
      {
        v38 = v7[31];
        v7[32] |= 0x40u;
        v14 = v38 == (char)v37;
        v7[31] = v37;
        goto LABEL_12;
      }
    }
    return (unsigned int)-1073741811;
  }
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v12 = -1;
  if ( *(_DWORD *)a3 != -1 )
  {
    if ( *(_DWORD *)a3 < 0x14u )
      return (unsigned int)-1073741811;
    v12 = *(_DWORD *)a3;
  }
LABEL_10:
  v13 = *((_DWORD *)v7 + 3);
  *((_DWORD *)v7 + 3) = v12;
LABEL_11:
  v14 = v13 == v12;
LABEL_12:
  v15 = !v14;
LABEL_13:
  if ( a5 )
    *a5 = v15;
  return v5;
}
