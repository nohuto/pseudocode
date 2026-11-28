/*
 * XREFs of TcpSetSioLevelOption @ 0x1C004D844
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004E8D8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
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
  char v8; // cl
  int v9; // r9d
  unsigned int v11; // edx
  char v12; // al
  int v13; // edx
  int v14; // r9d
  char v15; // dl
  char v16; // al
  char v17; // cl
  __int16 v18; // r9
  char v19; // dl
  __int16 v20; // ax
  char v21; // al
  unsigned int v22; // eax
  unsigned int v23; // edx
  __int16 v24; // cx
  char v25; // r11
  unsigned int v26; // eax
  bool v27; // zf
  char v28; // al
  unsigned int v29; // ecx
  char v30; // cl
  char v31; // r8
  char v32; // dl
  int v33; // r11d
  char v34; // dl
  char v35; // al
  unsigned __int8 v36; // dl
  char v37; // cl
  char v38; // dl
  char v39; // al
  char v40; // al

  v8 = 0;
  if ( a2 > 0x98000016 )
  {
    switch ( a2 )
    {
      case 0xD8000027:
LABEL_3:
        v9 = 0;
        goto LABEL_4;
      case 0x980000E6:
        if ( a4 >= 4 )
        {
          v11 = *(_DWORD *)a3;
          v8 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
          if ( !*(_DWORD *)a3 )
          {
            *(_BYTE *)(a1 + 30) = 0;
            goto LABEL_3;
          }
          if ( v11 <= 0x40 && ((v11 - 1) & v11) == 0 )
          {
            *(_BYTE *)(a1 + 30) = v11;
            goto LABEL_3;
          }
          return (unsigned int)-1073741811;
        }
        return (unsigned int)-1073741306;
      case 0x98000017:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (unsigned __int8)*a3 >= 2u )
          return (unsigned int)-1073741811;
        v15 = *(_BYTE *)(a1 + 27);
        v16 = *(_BYTE *)(a1 + 36);
        if ( *a3 )
        {
          *(_BYTE *)(a1 + 36) = v16 | 0x20;
          v27 = v15 == *a3;
          *(_BYTE *)(a1 + 27) = *a3;
          v8 = !v27;
        }
        else
        {
          v8 = 1;
          *(_BYTE *)(a1 + 36) = v16 & 0xDF;
        }
        goto LABEL_25;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v22 = *(_DWORD *)a3;
        v9 = -1073741637;
        if ( *(_DWORD *)a3 == 1 || !v22 )
        {
          v36 = *(_BYTE *)(a1 + 35);
          v37 = v36 >> 6;
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v38 = v36 & 0xBF;
          }
          else
          {
            v38 = v36 | 0x40;
            v37 = ~v37;
          }
          *(_BYTE *)(a1 + 35) = v38;
          v8 = v37 & 1;
          v22 = *(_DWORD *)a3;
          v9 = 0;
        }
        if ( (v22 & 0xFFFFFFFD) != 0 )
        {
LABEL_26:
          if ( v9 < 0 )
            return (unsigned int)v9;
          goto LABEL_4;
        }
        v23 = *((_DWORD *)a3 + 1);
        if ( v23 < 0x6020000 )
        {
          v39 = *(_BYTE *)(a1 + 32);
          if ( v23 < 0x6000000 )
          {
            v8 = (*(_BYTE *)(a1 + 32) & 8) == 0;
            v40 = v39 & 0xE7 | 8;
          }
          else
          {
            v8 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
            v40 = v39 & 0xE7 | 0x10;
          }
          *(_BYTE *)(a1 + 32) = v40;
        }
        else
        {
          *(_BYTE *)(a1 + 36) |= 0x10u;
        }
LABEL_25:
        v9 = 0;
        goto LABEL_26;
      case 0x98000018:
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v33 = *(_BYTE *)(a1 + 37) & 7;
        if ( *(int *)a3 >= 3 )
          return (unsigned int)-1073741811;
        v34 = *(_BYTE *)(a1 + 37) ^ (*(_BYTE *)(a1 + 37) ^ *(_DWORD *)a3) & 7;
        *(_BYTE *)(a1 + 37) = v34;
        if ( (v34 & 7u) < 2 )
        {
          v35 = *(_BYTE *)(a1 + 32);
          if ( (v35 & 7) == 0 )
          {
            *(_BYTE *)(a1 + 33) |= 6u;
            *(_BYTE *)(a1 + 32) = v35 & 0xF8 | 4;
          }
        }
        v27 = (v34 & 7) == v33;
        goto LABEL_58;
    }
    return (unsigned int)-1073741637;
  }
  if ( a2 != -1744830442 )
  {
    switch ( a2 )
    {
      case 0x98000004:
        if ( a4 >= 0xC )
        {
          if ( *(_DWORD *)a3 == 1 )
          {
            v12 = *(_BYTE *)(a1 + 34);
            v13 = *((_DWORD *)a3 + 2);
            v14 = *((_DWORD *)a3 + 1);
            if ( (v12 & 2) == 0 || *(_DWORD *)(a1 + 4) != v14 || *(_DWORD *)(a1 + 8) != v13 )
              v8 = 1;
            *(_DWORD *)(a1 + 4) = v14;
            *(_BYTE *)(a1 + 34) = v12 | 2;
            *(_BYTE *)(a1 + 32) |= 0x40u;
            *(_DWORD *)(a1 + 8) = v13;
          }
          else
          {
            v28 = *(_BYTE *)(a1 + 34);
            *(_BYTE *)(a1 + 34) = v28 & 0xFD;
            v8 = (v28 & 2) != 0;
          }
          goto LABEL_3;
        }
        return (unsigned int)-1073741306;
      case 0x98000011:
        v17 = 4;
        if ( a4 < 4 )
          return (unsigned int)-1073741306;
        v18 = *(_WORD *)(a1 + 20);
        v19 = *(_BYTE *)(a1 + 29);
        if ( a5 )
        {
          if ( a6 < 4 )
            return (unsigned int)-1073741306;
          *(_WORD *)a5 = v18;
          *(_BYTE *)(a5 + 2) = v19;
        }
        v20 = *(_WORD *)a3;
        if ( *(_WORD *)a3 != 0xFFFF )
        {
          if ( v20 )
          {
            if ( (unsigned __int16)v20 <= 0x12Cu )
              v20 = 300;
            if ( (unsigned __int16)v20 >= 0xBB8u )
              v20 = 3000;
          }
          else
          {
            v20 = 1000;
          }
          *(_WORD *)a3 = v20;
          *(_WORD *)(a1 + 20) = v20;
        }
        v21 = a3[2];
        if ( v21 != -1 )
        {
          if ( v21 )
          {
            v17 = a3[2];
            if ( v21 == -2 )
            {
              a3[2] = 0;
              v17 = 0;
            }
          }
          else
          {
            a3[2] = 4;
          }
          *(_BYTE *)(a1 + 29) = v17;
        }
        if ( v18 == *(_WORD *)a3 )
        {
          v8 = 0;
          if ( v19 == a3[2] )
            goto LABEL_3;
        }
        break;
      case 0x98000010:
        if ( !a4 )
          return (unsigned int)-1073741306;
        v29 = 4;
        if ( (*(_BYTE *)(a1 + 34) & 4) == 0 )
        {
          v30 = *(_BYTE *)(a1 + 33);
          if ( v30 >= 0 && (v30 & 0x40) == 0 )
          {
            v31 = *a3;
            v32 = *(_BYTE *)(a1 + 36);
            *(_BYTE *)(a1 + 36) = v32 & 0xFD | (v31 != 0 ? 2 : 0);
            LOBYTE(v29) = ~v32;
            v27 = ((v29 >> 1) & 1) == (v31 == 0);
            goto LABEL_58;
          }
        }
        return (unsigned int)-1073741637;
      case 0x98000012:
        *(_BYTE *)(a1 + 36) |= 8u;
        break;
      default:
        if ( a2 > 0x98000012 && a2 <= 0x98000014 )
          goto LABEL_3;
        return (unsigned int)-1073741637;
    }
    v8 = 1;
    goto LABEL_3;
  }
  v24 = 4;
  if ( a4 < 4 )
    return (unsigned int)-1073741306;
  v25 = *(_BYTE *)(a1 + 26);
  v26 = *(_DWORD *)a3;
  if ( TcpipIsServerSKU )
  {
    if ( v26 > 0xFE )
      return (unsigned int)-1073741811;
  }
  else if ( v26 > 1 && v26 != 254 )
  {
    return (unsigned int)-1073741811;
  }
  *(_BYTE *)(a1 + 26) = v26;
  if ( (unsigned __int8)v26 > 1u )
  {
    switch ( (_BYTE)v26 )
    {
      case 2:
        v24 = 16;
        break;
      case 3:
        v24 = 32;
        break;
      case 4:
        v24 = 64;
        break;
    }
  }
  else
  {
    v24 = 10;
  }
  *(_WORD *)(a1 + 22) = v24;
  v27 = v25 == (char)v26;
LABEL_58:
  v9 = 0;
  v8 = !v27;
LABEL_4:
  if ( a7 )
    *a7 = v8;
  return (unsigned int)v9;
}
