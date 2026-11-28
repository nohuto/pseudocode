/*
 * XREFs of Ipv6pValidateRoutingHeaderForSend @ 0x1C01AD050
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q @ 0x1C014E56C (McTemplateK0q.c)
 */

__int64 __fastcall Ipv6pValidateRoutingHeaderForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        _BYTE *a4)
{
  unsigned int v5; // ebx
  unsigned __int16 v6; // ax
  int v7; // r8d
  int v8; // r9d
  unsigned __int8 v9; // al
  _BYTE *v10; // r10
  unsigned int i; // eax

  *a4 = 0;
  v5 = -1073741811;
  if ( !a2 )
    return 0;
  if ( a2 - 8 > 0x7F8 )
  {
    v8 = 2;
  }
  else
  {
    v6 = 8 * (a1[1] + 1);
    v7 = v6;
    *a3 = v6;
    if ( a2 >= v6 )
    {
      v9 = a1[3];
      if ( v9 && 2 * v9 == a1[1] )
      {
        v10 = a1 + 8;
        for ( i = v7 - 8; i >= 0x10; i -= 16 )
        {
          if ( *v10 == 0xFF )
          {
            v8 = 6;
            goto LABEL_16;
          }
          v10 += 16;
        }
        return 0;
      }
      v8 = 5;
    }
    else
    {
      v8 = 4;
    }
  }
LABEL_16:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 4) != 0 )
    McTemplateK0q(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV6_ROUTING_HEADER_OPTION,
      &MICROSOFT_TCPIP_PROVIDER,
      v8);
  return v5;
}
