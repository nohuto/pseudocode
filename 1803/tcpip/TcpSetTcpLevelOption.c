/*
 * XREFs of TcpSetTcpLevelOption @ 0x1C00441E4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetTcpLevelOption(_BYTE *a1, unsigned int a2, _BYTE *a3, unsigned __int64 a4, bool *a5)
{
  unsigned int v5; // r10d
  _BYTE *v6; // rbx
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
  int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // edx
  char v22; // dl
  char v23; // al
  char v24; // dl
  unsigned int v25; // eax
  char v26; // dl
  unsigned int v27; // r8d
  int v28; // ecx
  char v29; // al
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // eax
  int v37; // ecx
  char v38; // al
  char v39; // dl
  int v40; // ecx
  char v41; // cl
  unsigned int v42; // edx

  v5 = 0;
  v6 = a3;
  v7 = a1;
  if ( a2 <= 0xA )
  {
    if ( a2 == 10 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v22 = a1[33];
      v18 = *a3;
      a1[33] = v22 & 0xEF | (v18 != 0 ? 0x10 : 0) | 8;
LABEL_26:
      LOBYTE(a1) = ~v22;
      LODWORD(a1) = (unsigned int)a1 >> 4;
LABEL_18:
      v19 = (unsigned __int8)a1 & 1;
      goto LABEL_19;
    }
    v8 = a2 - 1;
    if ( !v8 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      v17 = a1[33];
      v18 = *a3;
      a1[33] = v17 & 0xBF | (v18 != 0 ? 0x40 : 0);
      LOBYTE(a1) = ~v17;
      LODWORD(a1) = (unsigned int)a1 >> 6;
      goto LABEL_18;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 8) == 0 )
      {
        v26 = a1[34];
        LOBYTE(a3) = ~v26;
        v27 = ((unsigned int)a3 >> 1) & 1;
        v28 = *v6 == 0;
        v15 = v27 != v28;
        v29 = v26 & 0xFD | (*v6 != 0 ? 2 : 0);
        v7[34] = v29;
        if ( v27 != v28 && (v29 & 2) != 0 )
        {
          v7[32] |= 0x80u;
          v7[34] = v29 | 1;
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
      v20 = v11 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( !v21 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v18 = *a3;
          v23 = a1[33];
          a1[33] = v23 & 0x7F | (v18 != 0 ? 0x80 : 0);
          v19 = (unsigned __int8)~v23 >> 7;
LABEL_19:
          v14 = v19 == (v18 == 0);
          goto LABEL_12;
        }
        if ( v21 == 2 )
        {
          if ( !a4 )
            return (unsigned int)-1073741306;
          v22 = a1[35];
          v18 = *a3;
          a1[35] = v22 & 0xEF | (v18 != 0 ? 0x10 : 0);
          goto LABEL_26;
        }
        return (unsigned int)-1073741637;
      }
      if ( !a4 )
        return (unsigned int)-1073741306;
      if ( (a1[36] & 8) != 0 )
        return (unsigned int)-1073741637;
      v24 = a1[34];
      v18 = *a3;
      a1[32] |= 0x80u;
      a1[34] = v24 & 0xFE | (v18 != 0);
LABEL_33:
      LOBYTE(a1) = ~v24;
      goto LABEL_18;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v25 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 )
    {
      if ( v25 <= 0x418937 )
        v12 = 1000 * v25;
      else
        v12 = -1;
      v13 = *((_DWORD *)v7 + 1);
      *((_DWORD *)v7 + 1) = v12;
LABEL_43:
      v7[33] |= 1u;
      goto LABEL_11;
    }
    return (unsigned int)-1073741811;
  }
  v30 = a2 - 11;
  if ( v30 )
  {
    v31 = v30 - 1;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( !v32 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        v39 = a1[35];
        v18 = *a3;
        a1[35] = v39 & 0xDF | (v18 != 0 ? 0x20 : 0);
        LOBYTE(a1) = ~v39;
        LODWORD(a1) = (unsigned int)a1 >> 5;
        goto LABEL_18;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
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
        goto LABEL_13;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        if ( !a4 )
          return (unsigned int)-1073741306;
        v24 = a1[38];
        v18 = *a3;
        a1[38] = v24 & 0xFE | (v18 != 0);
        goto LABEL_33;
      }
      v35 = v34 - 1;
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
          goto LABEL_43;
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
          v7[33] |= 1u;
          v14 = v38 == (char)v37;
          v7[31] = v37;
          goto LABEL_12;
        }
      }
      return (unsigned int)-1073741811;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v40 = *(_DWORD *)a3;
    if ( *(_DWORD *)a3 > 7u )
      return (unsigned int)-1073741585;
    if ( (v7[32] & 7) != (_BYTE)v40 )
    {
      v15 = 1;
      v41 = v7[32] ^ (v7[32] ^ v40) & 7;
      v7[32] = v41;
      if ( (v41 & 7) == 4 )
        v7[33] |= 0x18u;
      goto LABEL_13;
    }
  }
  else
  {
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v42 = (unsigned __int8)a1[32];
    if ( ((v42 >> 5) & 3) != *(_DWORD *)a3 )
    {
      v15 = 1;
      a1[32] = v42 ^ (v42 ^ (32 * *(_DWORD *)a3)) & 0x60;
      goto LABEL_13;
    }
  }
  v15 = 0;
LABEL_13:
  if ( a5 )
    *a5 = v15;
  return v5;
}
