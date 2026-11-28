/*
 * XREFs of TcpSetSioLevelOption @ 0x1C0043E84
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C0045DB8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSetSioLevelOption(
        __int64 a1,
        unsigned int a2,
        char *a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned __int64 a6,
        char *a7)
{
  __int64 v7; // r10
  char v8; // cl
  char v9; // al
  int v10; // edx
  int v11; // r9d
  char v12; // al
  int v13; // r9d
  unsigned int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // edx
  char v18; // dl
  char v19; // al
  __int16 v20; // r11
  char v21; // r9
  __int16 v22; // ax
  __int16 v23; // cx
  char v24; // al
  char v25; // dl
  __int16 v26; // cx
  char v27; // bl
  unsigned int v28; // r11d
  bool v29; // zf
  unsigned __int8 v30; // al
  char v31; // cl
  int v32; // r11d
  char v33; // r8
  char v34; // al
  char v35; // r8
  char v36; // dl
  char v37; // al
  char v38; // al
  char v39; // al
  char v40; // al

  v7 = a1;
  v8 = 0;
  if ( a2 > 0x98000016 )
  {
    switch ( a2 )
    {
      case 0x980000E6:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v15 = *(_DWORD *)a3;
        v8 = *(_DWORD *)a3 != *(unsigned __int8 *)(v7 + 30);
        if ( !*(_DWORD *)a3 )
        {
          *(_BYTE *)(v7 + 30) = 0;
          goto LABEL_10;
        }
        if ( v15 <= 0x40 && ((v15 - 1) & v15) == 0 )
        {
          *(_BYTE *)(v7 + 30) = v15;
LABEL_10:
          v13 = 0;
          goto LABEL_11;
        }
        return (unsigned int)-1073741811;
      case 0x98000017:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (unsigned __int8)*a3 >= 2u )
          return (unsigned int)-1073741811;
        v18 = *(_BYTE *)(v7 + 27);
        v19 = *(_BYTE *)(v7 + 36);
        if ( *a3 )
        {
          *(_BYTE *)(v7 + 36) = v19 | 0x80;
          v29 = v18 == *a3;
          *(_BYTE *)(v7 + 27) = *a3;
          v8 = !v29;
        }
        else
        {
          v8 = 1;
          *(_BYTE *)(v7 + 36) = v19 & 0x7F;
        }
        break;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v16 = *(_DWORD *)a3;
        v13 = -1073741637;
        if ( *(_DWORD *)a3 == 1 || !v16 )
        {
          v37 = *(_BYTE *)(v7 + 36);
          v8 = v37 & 1;
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v38 = v37 & 0xFE;
          }
          else
          {
            v8 = !(*(_BYTE *)(v7 + 36) & 1);
            v38 = v37 | 1;
          }
          *(_BYTE *)(v7 + 36) = v38;
          v13 = 0;
          v16 = *(_DWORD *)a3;
        }
        if ( (v16 & 0xFFFFFFFD) != 0 )
        {
LABEL_33:
          if ( v13 < 0 )
            return (unsigned int)v13;
          goto LABEL_11;
        }
        v17 = *((_DWORD *)a3 + 1);
        if ( v17 < 0x6020000 )
        {
          v39 = *(_BYTE *)(v7 + 32);
          if ( v17 < 0x6000000 )
          {
            v8 = (*(_BYTE *)(v7 + 32) & 8) == 0;
            v40 = v39 & 0xE7 | 8;
          }
          else
          {
            v8 = (*(_BYTE *)(v7 + 32) & 0x10) == 0;
            v40 = v39 & 0xE7 | 0x10;
          }
          *(_BYTE *)(v7 + 32) = v40;
        }
        else
        {
          *(_BYTE *)(v7 + 36) |= 0x40u;
        }
        break;
      case 0x98000018:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v32 = *(_BYTE *)(v7 + 37) & 7;
        if ( *(int *)a3 < 3 )
        {
          v33 = *(_BYTE *)(v7 + 37) ^ (*(_DWORD *)a3 ^ *(_BYTE *)(v7 + 37)) & 7;
          *(_BYTE *)(v7 + 37) = v33;
          if ( (v33 & 7u) < 2 )
          {
            v34 = *(_BYTE *)(v7 + 32);
            if ( (v34 & 7) == 0 )
            {
              *(_BYTE *)(v7 + 33) |= 0x18u;
              *(_BYTE *)(v7 + 32) = v34 & 0xF8 | 4;
            }
          }
          v29 = (v33 & 7) == v32;
          goto LABEL_58;
        }
        return (unsigned int)-1073741811;
      case 0xD8000027:
        goto LABEL_10;
      default:
        return (unsigned int)-1073741637;
    }
    v13 = 0;
    goto LABEL_33;
  }
  switch ( a2 )
  {
    case 0x98000016:
      v26 = 4;
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v27 = *(_BYTE *)(v7 + 26);
      v28 = *(_DWORD *)a3;
      if ( TcpIsServerSKU )
      {
        if ( v28 <= 0xFE )
        {
LABEL_55:
          *(_BYTE *)(v7 + 26) = v28;
          if ( (unsigned __int8)v28 > 1u )
          {
            switch ( (unsigned __int8)v28 )
            {
              case 2u:
                v26 = 16;
                break;
              case 3u:
                v26 = 32;
                break;
              case 4u:
                v26 = 64;
                break;
            }
          }
          else
          {
            v26 = 10;
          }
          *(_WORD *)(v7 + 22) = v26;
          v29 = v27 == (char)v28;
          goto LABEL_58;
        }
      }
      else if ( v28 <= 1 || v28 == 254 )
      {
        goto LABEL_55;
      }
      return (unsigned int)-1073741811;
    case 0x98000004:
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v9 = *(_BYTE *)(v7 + 34);
          v10 = *((_DWORD *)a3 + 2);
          v11 = *((_DWORD *)a3 + 1);
          if ( (v9 & 8) == 0 || *(_DWORD *)(v7 + 4) != v11 || (v8 = 0, *(_DWORD *)(v7 + 8) != v10) )
            v8 = 1;
          v12 = v9 | 8;
          *(_DWORD *)(v7 + 4) = v11;
          *(_BYTE *)(v7 + 33) |= 1u;
          *(_DWORD *)(v7 + 8) = v10;
        }
        else
        {
          v30 = *(_BYTE *)(v7 + 34);
          v31 = v30 >> 3;
          v12 = v30 & 0xF7;
          v8 = v31 & 1;
        }
        *(_BYTE *)(v7 + 34) = v12;
        goto LABEL_10;
      }
      return (unsigned int)-1073741306;
    case 0x98000011:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v20 = *(_WORD *)(v7 + 20);
      v21 = *(_BYTE *)(v7 + 29);
      if ( a5 )
      {
        if ( a6 < 4 )
          return (unsigned int)-1073741306;
        *(_WORD *)a5 = v20;
        *(_BYTE *)(a5 + 2) = v21;
      }
      v22 = *(_WORD *)a3;
      if ( *(_WORD *)a3 != 0xFFFF )
      {
        if ( v22 )
        {
          if ( (unsigned __int16)v22 <= 0x12Cu )
            v22 = 300;
          *(_WORD *)a3 = v22;
          if ( (unsigned __int16)v22 >= 0xBB8u )
            v22 = 3000;
          v23 = v22;
        }
        else
        {
          v23 = 3000;
        }
        *(_WORD *)a3 = v23;
        *(_WORD *)(v7 + 20) = v23;
      }
      v24 = a3[2];
      if ( v24 != -1 )
      {
        if ( v24 )
        {
          v25 = a3[2];
          if ( v24 == -2 )
          {
            a3[2] = 0;
            v25 = 0;
          }
        }
        else
        {
          v25 = 2;
          a3[2] = 2;
        }
        *(_BYTE *)(v7 + 29) = v25;
      }
      if ( v20 == *(_WORD *)a3 )
      {
        v8 = 0;
        if ( v21 == a3[2] )
          goto LABEL_10;
      }
      goto LABEL_51;
  }
  if ( a2 != -1744830448 )
  {
    if ( a2 == -1744830446 )
    {
      *(_BYTE *)(v7 + 36) |= 0x20u;
LABEL_51:
      v8 = 1;
      goto LABEL_10;
    }
    if ( a2 > 0x98000012 && a2 <= 0x98000014 )
      goto LABEL_10;
    return (unsigned int)-1073741637;
  }
  if ( !a4 )
    return (unsigned int)-1073741306;
  if ( (*(_BYTE *)(v7 + 34) & 0x13) != 0 )
    return (unsigned int)-1073741637;
  v35 = *a3;
  v36 = *(_BYTE *)(v7 + 36);
  *(_BYTE *)(v7 + 36) = v36 & 0xF7 | (v35 != 0 ? 8 : 0);
  LOBYTE(a1) = ~v36;
  v29 = (((unsigned int)a1 >> 3) & 1) == (v35 == 0);
LABEL_58:
  v13 = 0;
  v8 = !v29;
LABEL_11:
  if ( a7 )
    *a7 = v8;
  return (unsigned int)v13;
}
