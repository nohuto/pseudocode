/*
 * XREFs of TcpValidateSynOptions @ 0x1C003E8A8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpCreateSynTcb @ 0x1C01459C4 (TcpCreateSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C014B6B0 (TcpSynTcbReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpValidateSynOptions(__int64 a1, _QWORD *a2)
{
  _BYTE *v2; // r8
  _BYTE *v3; // r9
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  v2 = (_BYTE *)(a1 + 20);
  v3 = (_BYTE *)(a1 + 4 * (*(unsigned __int8 *)(a1 + 12) >> 4));
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  a2[4] = 0LL;
  while ( v2 < v3 )
  {
    switch ( *v2 )
    {
      case 0:
        goto LABEL_20;
      case 1:
        ++v2;
        break;
      case 2:
        result = v3 - v2;
        if ( (unsigned __int64)(v3 - v2) < 4 || v2[1] != 4 )
          goto LABEL_19;
        *a2 = v2;
        v2 += 4;
        break;
      case 3:
        result = v3 - v2;
        if ( (unsigned __int64)(v3 - v2) < 3 || v2[1] != 3 )
          goto LABEL_19;
        a2[1] = v2;
        v2 += 3;
        break;
      case 4:
        result = v3 - v2;
        if ( (unsigned __int64)(v3 - v2) >= 2 && v2[1] == 2 )
        {
          a2[2] = v2;
          v2 += 2;
        }
        else
        {
LABEL_19:
          a2 = 0LL;
LABEL_20:
          v2 = v3;
        }
        break;
      case 8:
        result = v3 - v2;
        if ( (unsigned __int64)(v3 - v2) < 0xA || v2[1] != 10 )
          goto LABEL_19;
        a2[3] = v2;
        v2 += 10;
        break;
      case 0x22:
        v6 = (unsigned __int8)v2[1];
        result = v3 - v2;
        if ( v3 - v2 < v6 || (unsigned __int8)(v6 - 2) > 0x10u )
          goto LABEL_19;
        a2[4] = v2;
        v2 += v6;
        break;
      default:
        result = v3 - v2;
        if ( (unsigned __int64)(v3 - v2) < 2 )
          return result;
        v5 = (unsigned __int8)v2[1];
        result = v3 - v2;
        if ( v3 - v2 < v5 || (unsigned __int8)v5 < 2u )
          return result;
        v2 += v5;
        break;
    }
  }
  return result;
}
