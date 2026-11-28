/*
 * XREFs of TcpSetSioLevelOption @ 0x1C004B694
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00CD5B8 (TcpSetSockOptListener.c)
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
  unsigned int v9; // r9d
  int v10; // r9d
  char v12; // al
  int v13; // edx
  int v14; // r11d
  char v15; // al
  char v16; // dl
  char v17; // al
  unsigned int v18; // eax
  unsigned int v19; // edx
  __int16 v20; // r11
  char v21; // dl
  __int16 v22; // ax
  __int16 v23; // cx
  char v24; // r9
  __int16 v25; // cx
  char v26; // r11
  unsigned int v27; // eax
  bool v28; // zf
  unsigned __int8 v29; // al
  char v30; // cl
  unsigned int v31; // ecx
  char v32; // al
  char v33; // r8
  char v34; // dl
  unsigned __int8 v35; // al
  char v36; // cl
  char v37; // al
  char v38; // al
  char v39; // al
  int v40; // r11d
  char v41; // dl
  char v42; // al

  v8 = 0;
  if ( a2 > 0x98000016 )
  {
    switch ( a2 )
    {
      case 0x980000E6:
        if ( a4 >= 4 )
        {
          v9 = *(_DWORD *)a3;
          v8 = *(_DWORD *)a3 != *(unsigned __int8 *)(a1 + 30);
          if ( !*(_DWORD *)a3 )
          {
            *(_BYTE *)(a1 + 30) = 0;
            goto LABEL_8;
          }
          if ( v9 <= 0x40 && ((v9 - 1) & v9) == 0 )
          {
            *(_BYTE *)(a1 + 30) = v9;
LABEL_8:
            v10 = 0;
            goto LABEL_9;
          }
          return (unsigned int)-1073741811;
        }
        return (unsigned int)-1073741306;
      case 0x98000017:
        if ( !a4 )
          return (unsigned int)-1073741306;
        if ( (unsigned __int8)*a3 >= 2u )
          return (unsigned int)-1073741811;
        v16 = *(_BYTE *)(a1 + 27);
        v17 = *(_BYTE *)(a1 + 36);
        if ( *a3 )
        {
          *(_BYTE *)(a1 + 36) = v17 | 0x20;
          v28 = v16 == *a3;
          *(_BYTE *)(a1 + 27) = *a3;
          v8 = !v28;
        }
        else
        {
          v8 = 1;
          *(_BYTE *)(a1 + 36) = v17 & 0xDF;
        }
        goto LABEL_25;
      case 0x9800012C:
        if ( a4 < 8 )
          return (unsigned int)-1073741306;
        v18 = *(_DWORD *)a3;
        v10 = -1073741637;
        if ( *(_DWORD *)a3 == 1 || !v18 )
        {
          v35 = *(_BYTE *)(a1 + 35);
          v36 = v35 >> 6;
          if ( *((_DWORD *)a3 + 1) < 0x6000000u )
          {
            v37 = v35 & 0xBF;
          }
          else
          {
            v37 = v35 | 0x40;
            v36 = ~v36;
          }
          *(_BYTE *)(a1 + 35) = v37;
          v8 = v36 & 1;
          v18 = *(_DWORD *)a3;
          v10 = 0;
        }
        if ( (v18 & 0xFFFFFFFD) != 0 )
        {
LABEL_26:
          if ( v10 < 0 )
            return (unsigned int)v10;
          goto LABEL_9;
        }
        v19 = *((_DWORD *)a3 + 1);
        if ( v19 < 0x6020000 )
        {
          v38 = *(_BYTE *)(a1 + 32);
          if ( v19 < 0x6000000 )
          {
            v8 = (*(_BYTE *)(a1 + 32) & 8) == 0;
            v39 = v38 & 0xE7 | 8;
          }
          else
          {
            v8 = (*(_BYTE *)(a1 + 32) & 0x10) == 0;
            v39 = v38 & 0xE7 | 0x10;
          }
          *(_BYTE *)(a1 + 32) = v39;
        }
        else
        {
          *(_BYTE *)(a1 + 36) |= 0x10u;
        }
LABEL_25:
        v10 = 0;
        goto LABEL_26;
    }
    if ( a2 != -1744830440 )
    {
      if ( a2 == -671088601 )
        goto LABEL_8;
      return (unsigned int)-1073741637;
    }
    if ( a4 < 4 )
      return (unsigned int)-1073741306;
    v40 = *(_BYTE *)(a1 + 37) & 7;
    if ( *(int *)a3 >= 3 )
      return (unsigned int)-1073741811;
    v41 = *(_BYTE *)(a1 + 37) ^ (*(_BYTE *)(a1 + 37) ^ *(_DWORD *)a3) & 7;
    *(_BYTE *)(a1 + 37) = v41;
    if ( (v41 & 7u) < 2 )
    {
      v42 = *(_BYTE *)(a1 + 32);
      if ( (v42 & 7) == 0 )
      {
        *(_BYTE *)(a1 + 33) |= 6u;
        *(_BYTE *)(a1 + 32) = v42 & 0xF8 | 4;
      }
    }
    v28 = (v41 & 7) == v40;
    goto LABEL_61;
  }
  switch ( a2 )
  {
    case 0x98000016:
      v25 = 4;
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v26 = *(_BYTE *)(a1 + 26);
      v27 = *(_DWORD *)a3;
      if ( TcpIsServerSKU )
      {
        if ( v27 > 0xFE )
          return (unsigned int)-1073741811;
      }
      else if ( v27 > 1 && v27 != 254 )
      {
        return (unsigned int)-1073741811;
      }
      *(_BYTE *)(a1 + 26) = v27;
      if ( (unsigned __int8)v27 > 1u )
      {
        switch ( (_BYTE)v27 )
        {
          case 2:
            v25 = 16;
            break;
          case 3:
            v25 = 32;
            break;
          case 4:
            v25 = 64;
            break;
        }
      }
      else
      {
        v25 = 10;
      }
      *(_WORD *)(a1 + 22) = v25;
      v28 = v26 == (char)v27;
      goto LABEL_61;
    case 0x98000004:
      if ( a4 >= 0xC )
      {
        if ( *(_DWORD *)a3 == 1 )
        {
          v12 = *(_BYTE *)(a1 + 34);
          v13 = *((_DWORD *)a3 + 2);
          v14 = *((_DWORD *)a3 + 1);
          if ( (v12 & 2) == 0 || *(_DWORD *)(a1 + 4) != v14 || (v8 = 0, *(_DWORD *)(a1 + 8) != v13) )
            v8 = 1;
          *(_DWORD *)(a1 + 8) = v13;
          v15 = v12 | 2;
          *(_DWORD *)(a1 + 4) = v14;
          *(_BYTE *)(a1 + 32) |= 0x40u;
        }
        else
        {
          v29 = *(_BYTE *)(a1 + 34);
          v30 = v29 >> 1;
          v15 = v29 & 0xFD;
          v8 = v30 & 1;
        }
        *(_BYTE *)(a1 + 34) = v15;
        goto LABEL_8;
      }
      return (unsigned int)-1073741306;
    case 0x98000011:
      if ( a4 < 4 )
        return (unsigned int)-1073741306;
      v20 = *(_WORD *)(a1 + 20);
      v21 = *(_BYTE *)(a1 + 29);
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
        *(_WORD *)(a1 + 20) = v23;
      }
      v24 = a3[2];
      if ( v24 != -1 )
      {
        if ( v24 )
        {
          if ( v24 == -2 )
          {
            a3[2] = 0;
            v24 = 0;
          }
        }
        else
        {
          v24 = 2;
          a3[2] = 2;
        }
        *(_BYTE *)(a1 + 29) = v24;
      }
      if ( v20 == *(_WORD *)a3 )
      {
        v8 = 0;
        if ( v21 == a3[2] )
          goto LABEL_8;
      }
      goto LABEL_54;
  }
  if ( a2 != -1744830448 )
  {
    if ( a2 != -1744830446 )
    {
      if ( a2 > 0x98000012 && a2 <= 0x98000014 )
        goto LABEL_8;
      return (unsigned int)-1073741637;
    }
    *(_BYTE *)(a1 + 36) |= 8u;
LABEL_54:
    v8 = 1;
    goto LABEL_8;
  }
  if ( !a4 )
    return (unsigned int)-1073741306;
  v31 = 4;
  if ( (*(_BYTE *)(a1 + 34) & 4) != 0 )
    return (unsigned int)-1073741637;
  v32 = *(_BYTE *)(a1 + 33);
  if ( v32 < 0 || (v32 & 0x40) != 0 )
    return (unsigned int)-1073741637;
  v33 = *a3;
  v34 = *(_BYTE *)(a1 + 36);
  *(_BYTE *)(a1 + 36) = v34 & 0xFD | (v33 != 0 ? 2 : 0);
  LOBYTE(v31) = ~v34;
  v28 = ((v31 >> 1) & 1) == (v33 == 0);
LABEL_61:
  v10 = 0;
  v8 = !v28;
LABEL_9:
  if ( a7 )
    *a7 = v8;
  return (unsigned int)v10;
}
