/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C004DE7C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, char *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v7; // rbx
  bool v8; // r11
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // ecx
  int v14; // eax
  bool v15; // zf
  char v17; // dl
  char v18; // r8
  unsigned int v19; // edx
  unsigned int v20; // edx
  char v21; // dl
  char v22; // dl
  char v23; // dl
  unsigned int v24; // eax
  char v25; // dl
  int v26; // r8d
  int v27; // ecx
  char v28; // r9
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // eax
  char v36; // al
  char v37; // cl
  char v38; // dl
  char v39; // dl
  unsigned int v40; // ecx
  char v41; // al

  v5 = 0;
  v7 = a1;
  v8 = 0;
  if ( a2 <= 0xA )
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v21 = a1[33];
      v18 = *a3;
      a1[33] = v21 & 0xFB | (v18 != 0 ? 4 : 0) | 2;
LABEL_25:
      LOBYTE(a1) = ~v21;
      LODWORD(a1) = (unsigned int)a1 >> 2;
      goto LABEL_18;
    }
    v9 = a2 - 1;
    if ( !v9 )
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
    v10 = v9 - 1;
    if ( !v10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 2) == 0 )
      {
        v25 = a1[33];
        v26 = (unsigned __int8)~v25 >> 7;
        v27 = *a3 == 0;
        v8 = v26 != v27;
        v28 = v25 & 0x7F | (*a3 != 0 ? 0x80 : 0);
        v7[33] = v28;
        if ( v26 != v27 && v28 < 0 )
        {
          v7[32] |= 0x20u;
          v7[33] = v28 | 0x40;
        }
        goto LABEL_13;
      }
      return (unsigned int)-1073741637;
    }
    v11 = v10 - 1;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( !v12 )
      {
        if ( a4 >= 4 )
        {
          v13 = -1;
          if ( *(_DWORD *)a3 != -1 )
            v13 = 1000 * *(_DWORD *)a3;
          goto LABEL_10;
        }
        return (unsigned int)-1073741306;
      }
      v19 = v12 - 1;
      if ( !v19 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (a1[36] & 2) == 0 )
        {
          v23 = a1[33];
          v18 = *a3;
          a1[32] |= 0x20u;
          a1[33] = v23 & 0xBF | (v18 != 0 ? 0x40 : 0);
          LOBYTE(a1) = ~v23;
          LODWORD(a1) = (unsigned int)a1 >> 6;
          goto LABEL_18;
        }
        return (unsigned int)-1073741637;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        if ( v20 == 2 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v21 = a1[35];
          v18 = *a3;
          a1[35] = v21 & 0xFB | (v18 != 0 ? 4 : 0);
          goto LABEL_25;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
        return (unsigned int)-1073741306;
      v22 = a1[33];
      v18 = *a3;
      a1[33] = v22 & 0xDF | (v18 != 0 ? 0x20 : 0);
      LOBYTE(a1) = ~v22;
      LODWORD(a1) = (unsigned int)a1 >> 5;
LABEL_18:
      v15 = ((unsigned __int8)a1 & 1) == (v18 == 0);
      goto LABEL_12;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v24 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v24 <= 0x418937 )
        v13 = 1000 * v24;
      else
        v13 = -1;
      v14 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v7 + 1) = v13;
LABEL_40:
      v7[32] |= 0x40u;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  v29 = a2 - 12;
  if ( !v29 )
  {
    if ( a4 >= 4 )
    {
      v40 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 7u )
        return (unsigned int)-1073741585;
      if ( (v7[32] & 7) != (_BYTE)v40 )
      {
        v8 = 1;
        v41 = v7[32] ^ (v40 ^ v7[32]) & 7;
        v7[32] = v41;
        if ( (v41 & 7) == 4 )
          v7[33] |= 6u;
      }
      goto LABEL_13;
    }
    return (unsigned int)-1073741306;
  }
  v30 = v29 - 1;
  if ( !v30 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    v39 = a1[35];
    v18 = *a3;
    a1[35] = v39 & 0xF7 | (v18 != 0 ? 8 : 0);
    LOBYTE(a1) = ~v39;
    LODWORD(a1) = (unsigned int)a1 >> 3;
    goto LABEL_18;
  }
  v31 = v30 - 1;
  if ( !v31 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v13 = -1;
    if ( *(_DWORD *)a3 != -1 )
    {
      if ( *(_DWORD *)a3 < 0x14u )
        return (unsigned int)-1073741811;
      v13 = *(_DWORD *)a3;
    }
LABEL_10:
    v14 = *((_DWORD *)v7 + 3);
    *((_DWORD *)v7 + 3) = v13;
LABEL_11:
    v15 = v14 == v13;
LABEL_12:
    v8 = !v15;
    goto LABEL_13;
  }
  v32 = v31 - 1;
  if ( !v32 )
  {
    if ( !a4 )
      return (unsigned int)-1073741306;
    v38 = a1[38];
    v18 = *a3;
    a1[38] = v38 & 0xFE | (v18 != 0);
    LOBYTE(a1) = ~v38;
    goto LABEL_18;
  }
  v33 = v32 - 1;
  if ( !v33 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    if ( *(_DWORD *)a3 <= 0xFFu )
    {
      v36 = *a3;
      v37 = a1[31];
      v7[32] |= 0x40u;
      v15 = v37 == v36;
      v7[31] = v36;
      goto LABEL_12;
    }
    return (unsigned int)-1073741811;
  }
  v34 = v33 - 1;
  if ( !v34 )
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v35 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v35 <= 0x418937 )
        v13 = 1000 * v35;
      else
        v13 = -1;
      v14 = *((_DWORD *)v7 + 2);
      *((_DWORD *)v7 + 2) = v13;
      goto LABEL_40;
    }
    return (unsigned int)-1073741811;
  }
  if ( v34 != 1 )
    return (unsigned int)-1073741637;
LABEL_13:
  if ( a5 )
    *a5 = v8;
  return v5;
}
