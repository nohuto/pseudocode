/*
 * XREFs of TcpValidateEstabOptions @ 0x1C0048B1C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpValidateEstabOptions(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r9d
  _BYTE *v3; // r8
  _BYTE *v4; // r9
  __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx

  v2 = *(unsigned __int8 *)(a1 + 12);
  v3 = (_BYTE *)(a1 + 20);
  *a2 = 0LL;
  v4 = (_BYTE *)(a1 + 4 * (v2 >> 4));
  a2[1] = 0LL;
  while ( v3 < v4 )
  {
    switch ( *v3 )
    {
      case 0:
        goto LABEL_14;
      case 1:
        ++v3;
        break;
      case 5:
        if ( (unsigned __int64)(v4 - v3) < 2
          || (v5 = (unsigned __int8)v3[1], v4 - v3 < v5)
          || (unsigned __int8)v5 < 2u
          || (((_BYTE)v5 - 2) & 7) != 0 )
        {
LABEL_13:
          a2 = 0LL;
LABEL_14:
          v3 = v4;
        }
        else
        {
          a2[1] = v3;
          v3 += (unsigned __int8)v3[1];
        }
        break;
      default:
        v6 = v4 - v3;
        if ( *v3 == 8 )
        {
          if ( v6 < 0xA || v3[1] != 10 )
            goto LABEL_13;
          *a2 = v3;
          v3 += 10;
        }
        else
        {
          if ( v6 < 2 )
            return;
          v7 = (unsigned __int8)v3[1];
          if ( v4 - v3 < v7 || (unsigned __int8)v7 < 2u )
            return;
          v3 += v7;
        }
        break;
    }
  }
}
