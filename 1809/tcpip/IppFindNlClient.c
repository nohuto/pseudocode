/*
 * XREFs of IppFindNlClient @ 0x1C009AA24
 * Callers:
 *     Icmpv6pHandleError @ 0x1C0068DF4 (Icmpv6pHandleError.c)
 * Callees:
 *     IppIsUdpEspPacket @ 0x1C00C9A04 (IppIsUdpEspPacket.c)
 */

void __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  _DWORD *v5; // rbx
  _DWORD *v8; // rdx
  signed __int32 v9; // eax

  v4 = a2;
  v5 = 0LL;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (unsigned __int8)IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)) )
  {
    v8 = &IpUdpEspDemux;
  }
  else
  {
    v8 = (_DWORD *)(a1 + 8 * (v4 + 8 * v4 + 62));
  }
  if ( *((_QWORD *)v8 + 1) )
  {
LABEL_7:
    v5 = v8;
  }
  else
  {
    while ( 1 )
    {
      v9 = v8[13];
      if ( (v9 & 1) != 0 )
        break;
      if ( v9 == _InterlockedCompareExchange(v8 + 13, v9 + 2, v9) )
        goto LABEL_7;
    }
  }
  *a4 = v5;
}
