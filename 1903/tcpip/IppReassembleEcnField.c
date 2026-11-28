/*
 * XREFs of IppReassembleEcnField @ 0x1C00C85FC
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C00C822C (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C01AC12C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C014E8E4 (McTemplateK0qqqq.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // edx
  unsigned int v2; // ebx
  char v3; // cl
  int v4; // edx
  int v6; // edx
  int v7; // edx

  v1 = *(_DWORD *)(a1 + 184);
  if ( ((v1 >> 3) & 1) != 0 )
  {
    if ( (v1 & 1) == 0 && (v1 & 6) != 6 )
      return 3;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 0x20) != 0 )
      McTemplateK0qqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_REASSEMBLE_ECN_FIELD,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        (*(_DWORD *)(a1 + 184) >> 3) & 1,
        (v1 & 4) != 0,
        (v1 & 2) != 0,
        v1 & 1);
    return 0;
  }
  else
  {
    v2 = 0;
    if ( (v1 & 6) == 6 )
    {
      v3 = v1 & 1;
      goto LABEL_15;
    }
    if ( (v1 & 6) != 0 )
    {
      v3 = v1 & 1;
      if ( (v1 & 1) != 0 )
      {
LABEL_15:
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 0x20) != 0 )
          McTemplateK0qqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCPIP_IP_REASSEMBLE_ECN_FIELD,
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
            0,
            (v1 & 4) != 0,
            (v1 & 2) != 0,
            v3);
        return v2;
      }
    }
    v4 = (v1 & 0xF) - 1;
    if ( v4 )
    {
      v6 = v4 - 1;
      if ( !v6 )
        return 1;
      v7 = v6 - 2;
      if ( !v7 )
        return 2;
      if ( v7 == 4 )
        return 3;
    }
  }
  return v2;
}
