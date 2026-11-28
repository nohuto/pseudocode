/*
 * XREFs of Ipv4pValidateRoutingHeaderForSend @ 0x1C01A6120
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C01934F4 (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pValidateRoutingHeaderForSend(_BYTE *a1, unsigned int a2, _WORD *a3, char *a4)
{
  unsigned int v5; // esi
  char v6; // al
  unsigned int v7; // ecx
  int v8; // r9d
  const IN6_ADDR *v9; // rbx
  unsigned int i; // edi

  *a4 = 0;
  v5 = -1073741811;
  if ( !a2 )
    return 0;
  if ( a2 - 3 > 0x25 )
  {
    v8 = 2;
    goto LABEL_21;
  }
  v6 = *a4;
  if ( *a1 == 0x89 )
    v6 = 1;
  *a4 = v6;
  v7 = (unsigned __int8)a1[1];
  if ( v7 > a2 || (unsigned __int8)v7 < 3u )
    goto LABEL_11;
  if ( (((_BYTE)v7 + 1) & 3) != 0 )
  {
    v8 = 7;
    goto LABEL_21;
  }
  *a3 = v7;
  if ( a2 < v7 )
  {
LABEL_11:
    v8 = 4;
    goto LABEL_21;
  }
  if ( a1[2] == 4 )
  {
    v9 = (const IN6_ADDR *)(a1 + 3);
    for ( i = v7 - 3; i >= 4; i -= 4 )
    {
      if ( IppIsInvalidSourceAddressStrict((__int64)Ipv4Global, v9) )
      {
        v8 = 11;
        goto LABEL_21;
      }
      v9 = (const IN6_ADDR *)((char *)v9 + 4);
    }
    return 0;
  }
  v8 = 10;
LABEL_21:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 4) != 0 )
    McTemplateK0q(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV4_ROUTING_HEADER_OPTION,
      &MICROSOFT_TCPIP_PROVIDER,
      v8);
  return v5;
}
