/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C0111EC8
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C00788A4 (TcpGetSockOptEndpoint.c)
 *     TcpGetSockOptTcb @ 0x1C00F4AB0 (TcpGetSockOptTcb.c)
 *     TcpGetSockOptListener @ 0x1C00FC3EC (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, int *a3, unsigned __int64 a4, _QWORD *a5)
{
  unsigned __int8 v6; // al
  char v7; // al
  char v8; // al
  unsigned __int8 v9; // al
  __int64 v10; // kr00_8
  int v11; // edx
  int v13; // eax
  unsigned int v14; // r9d

  if ( a2 > 0xA )
  {
    switch ( a2 )
    {
      case 0xBu:
        if ( a4 < 4 )
          return 3221225990LL;
        v13 = (*(unsigned __int8 *)(a1 + 32) >> 5) & 3;
        break;
      case 0xCu:
        if ( a4 < 4 )
          return 3221225990LL;
        v13 = *(_BYTE *)(a1 + 32) & 7;
        break;
      case 0xDu:
        if ( a4 )
        {
          v7 = *(_BYTE *)(a1 + 35) >> 5;
          goto LABEL_14;
        }
        return 3221225990LL;
      case 0xEu:
        goto LABEL_47;
      case 0xFu:
        if ( a4 )
        {
          v7 = *(_BYTE *)(a1 + 38);
          goto LABEL_14;
        }
        return 3221225990LL;
      case 0x10u:
        if ( a4 < 4 )
          return 3221225990LL;
        v13 = *(unsigned __int8 *)(a1 + 31);
        break;
      case 0x11u:
        if ( a4 < 4 )
          return 3221225990LL;
        v10 = 274877907LL * *(unsigned int *)(a1 + 8);
        goto LABEL_25;
      default:
        return 3221225659LL;
    }
    *a3 = v13;
    goto LABEL_60;
  }
  switch ( a2 )
  {
    case 0xAu:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 33);
        goto LABEL_13;
      }
      return 3221225990LL;
    case 1u:
      if ( a4 )
      {
        v7 = *(_BYTE *)(a1 + 33) >> 6;
        goto LABEL_14;
      }
      return 3221225990LL;
    case 2u:
      if ( !a4 )
        return 3221225990LL;
      v9 = *(_BYTE *)(a1 + 34);
      goto LABEL_18;
    case 3u:
      if ( a4 < 4 )
        return 3221225990LL;
      v10 = 274877907LL * *(unsigned int *)(a1 + 4);
      goto LABEL_25;
    case 5u:
LABEL_47:
      if ( a4 < 4 )
        return 3221225990LL;
      v14 = *(_DWORD *)(a1 + 12);
      v11 = -1;
      if ( v14 == -1 )
        goto LABEL_26;
      if ( a2 != 5 )
      {
        v11 = *(_DWORD *)(a1 + 12);
        goto LABEL_26;
      }
      v10 = 274877907LL * v14;
LABEL_25:
      v11 = HIDWORD(v10) >> 6;
LABEL_26:
      *a3 = v11;
LABEL_60:
      *a5 = 4LL;
      return 0LL;
    case 6u:
      if ( a4 )
      {
        v7 = *(_BYTE *)(a1 + 34);
        goto LABEL_14;
      }
      return 3221225990LL;
    case 7u:
      if ( a4 )
      {
        v8 = *(_BYTE *)(a1 + 33) >> 7;
        goto LABEL_15;
      }
      return 3221225990LL;
    case 8u:
      if ( !a4 )
        return 3221225990LL;
      v9 = *(_BYTE *)(a1 + 35);
LABEL_18:
      v7 = v9 >> 1;
      goto LABEL_14;
  }
  if ( a2 != 9 )
    return 3221225659LL;
  if ( !a4 )
    return 3221225990LL;
  v6 = *(_BYTE *)(a1 + 35);
LABEL_13:
  v7 = v6 >> 4;
LABEL_14:
  v8 = v7 & 1;
LABEL_15:
  *(_BYTE *)a3 = v8;
  *a5 = 1LL;
  return 0LL;
}
