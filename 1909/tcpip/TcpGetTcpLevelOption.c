/*
 * XREFs of TcpGetTcpLevelOption @ 0x1C00BDCA0
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C00165A0 (TcpGetSockOptEndpoint.c)
 *     TcpTlConnectionIoControlEndpoint @ 0x1C00166B0 (TcpTlConnectionIoControlEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0141DB0 (TcpGetSockOptListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTcpLevelOption(__int64 a1, unsigned int a2, int *a3, unsigned __int64 a4, _QWORD *a5)
{
  char v6; // al
  char v7; // al
  unsigned __int8 v9; // al
  __int64 v10; // kr00_8
  int v11; // edx
  int v12; // eax
  unsigned __int8 v13; // al
  unsigned int v14; // r9d

  if ( a2 <= 9 )
  {
    if ( a2 != 9 )
    {
      switch ( a2 )
      {
        case 1u:
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 33) >> 4;
            goto LABEL_9;
          }
          return 3221225990LL;
        case 2u:
          if ( !a4 )
            return 3221225990LL;
          v9 = *(_BYTE *)(a1 + 33);
          break;
        case 3u:
          if ( a4 < 4 )
            return 3221225990LL;
          v10 = 274877907LL * *(unsigned int *)(a1 + 4);
LABEL_30:
          v11 = HIDWORD(v10) >> 6;
LABEL_32:
          *a3 = v11;
LABEL_34:
          *a5 = 4LL;
          return 0LL;
        case 5u:
LABEL_48:
          if ( a4 < 4 )
            return 3221225990LL;
          v14 = *(_DWORD *)(a1 + 12);
          v11 = -1;
          if ( v14 == -1 )
            goto LABEL_32;
          if ( a2 != 5 )
          {
            v11 = *(_DWORD *)(a1 + 12);
            goto LABEL_32;
          }
          v10 = 274877907LL * v14;
          goto LABEL_30;
        case 6u:
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 33) >> 6;
            goto LABEL_9;
          }
          return 3221225990LL;
        case 7u:
          if ( a4 )
          {
            v6 = *(_BYTE *)(a1 + 33) >> 5;
            goto LABEL_9;
          }
          return 3221225990LL;
        case 8u:
          if ( !a4 )
            return 3221225990LL;
          v9 = *(_BYTE *)(a1 + 34);
          break;
        default:
          return 3221225659LL;
      }
      v7 = v9 >> 7;
      goto LABEL_10;
    }
    if ( !a4 )
      return 3221225990LL;
    v13 = *(_BYTE *)(a1 + 35);
LABEL_58:
    v6 = v13 >> 2;
    goto LABEL_9;
  }
  switch ( a2 )
  {
    case 0xAu:
      if ( !a4 )
        return 3221225990LL;
      v13 = *(_BYTE *)(a1 + 33);
      goto LABEL_58;
    case 0xCu:
      if ( a4 < 4 )
        return 3221225990LL;
      v12 = *(_BYTE *)(a1 + 32) & 7;
      goto LABEL_33;
    case 0xDu:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 35) >> 3;
        goto LABEL_9;
      }
      return 3221225990LL;
    case 0xEu:
      goto LABEL_48;
    case 0xFu:
      if ( a4 )
      {
        v6 = *(_BYTE *)(a1 + 38);
LABEL_9:
        v7 = v6 & 1;
LABEL_10:
        *(_BYTE *)a3 = v7;
        *a5 = 1LL;
        return 0LL;
      }
      return 3221225990LL;
    case 0x10u:
      if ( a4 < 4 )
        return 3221225990LL;
      v12 = *(unsigned __int8 *)(a1 + 31);
LABEL_33:
      *a3 = v12;
      goto LABEL_34;
    case 0x11u:
      if ( a4 >= 4 )
      {
        v10 = 274877907LL * *(unsigned int *)(a1 + 8);
        goto LABEL_30;
      }
      return 3221225990LL;
  }
  return 3221225659LL;
}
