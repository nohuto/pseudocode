/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C014B450
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C0048E70 (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C0139200 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C0140500 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, int *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v6; // al
  char v7; // al
  char v8; // al
  __int64 v9; // kr00_8
  int v10; // edx
  unsigned __int8 v11; // al
  int v13; // eax
  unsigned int v14; // r9d

  if ( a2 > 9 )
  {
    if ( a2 != 10 )
    {
      switch ( a2 )
      {
        case 0xCu:
          if ( a4 < 4 )
            return 3221225990LL;
          v13 = *(_BYTE *)(a1 + 32) & 7;
          break;
        case 0xDu:
          if ( !a4 )
            return 3221225990LL;
          v8 = *(_BYTE *)(a1 + 35) >> 3;
          goto LABEL_56;
        case 0xEu:
          goto LABEL_43;
        case 0xFu:
          if ( !a4 )
            return 3221225990LL;
          v8 = *(_BYTE *)(a1 + 38);
          goto LABEL_56;
        case 0x10u:
          if ( a4 < 4 )
            return 3221225990LL;
          v13 = *(unsigned __int8 *)(a1 + 31);
          break;
        case 0x11u:
          if ( a4 < 4 )
            return 3221225990LL;
          v9 = 274877907LL * *(unsigned int *)(a1 + 8);
          goto LABEL_19;
        default:
          return 3221225659LL;
      }
      *a3 = v13;
      goto LABEL_21;
    }
    if ( !a4 )
      return 3221225990LL;
    v11 = *(_BYTE *)(a1 + 33);
LABEL_55:
    v8 = v11 >> 2;
    goto LABEL_56;
  }
  switch ( a2 )
  {
    case 9u:
      if ( !a4 )
        return 3221225990LL;
      v11 = *(_BYTE *)(a1 + 35);
      goto LABEL_55;
    case 1u:
      if ( !a4 )
        return 3221225990LL;
      v8 = *(_BYTE *)(a1 + 33) >> 4;
      goto LABEL_56;
    case 2u:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 33);
        goto LABEL_12;
      }
      return 3221225990LL;
    case 3u:
      if ( a4 < 4 )
        return 3221225990LL;
      v9 = 274877907LL * *(unsigned int *)(a1 + 4);
      goto LABEL_19;
  }
  if ( a2 != 5 )
  {
    switch ( a2 )
    {
      case 6u:
        if ( !a4 )
          return 3221225990LL;
        v8 = *(_BYTE *)(a1 + 33) >> 6;
        break;
      case 7u:
        if ( !a4 )
          return 3221225990LL;
        v8 = *(_BYTE *)(a1 + 33) >> 5;
        break;
      case 8u:
        if ( a4 )
        {
          v6 = *(_BYTE *)(a1 + 34);
LABEL_12:
          v7 = v6 >> 7;
LABEL_57:
          *(_BYTE *)a3 = v7;
          *a5 = 1LL;
          return 0LL;
        }
        return 3221225990LL;
      default:
        return 3221225659LL;
    }
LABEL_56:
    v7 = v8 & 1;
    goto LABEL_57;
  }
LABEL_43:
  if ( a4 < 4 )
    return 3221225990LL;
  v14 = *(_DWORD *)(a1 + 12);
  v10 = -1;
  if ( v14 == -1 )
    goto LABEL_20;
  if ( a2 != 5 )
  {
    v10 = *(_DWORD *)(a1 + 12);
    goto LABEL_20;
  }
  v9 = 274877907LL * v14;
LABEL_19:
  v10 = HIDWORD(v9) >> 6;
LABEL_20:
  *a3 = v10;
LABEL_21:
  *a5 = 4LL;
  return 0LL;
}
