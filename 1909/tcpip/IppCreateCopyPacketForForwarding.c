/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1C00D6BCC
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C01924C0 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C0192954 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppParseHeaderIntoPacket @ 0x1C00C2BAC (IppParseHeaderIntoPacket.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppStrongCopyPacket @ 0x1C0188124 (IppStrongCopyPacket.c)
 */

char *__fastcall IppCreateCopyPacketForForwarding(__int64 a1, char *a2)
{
  char *v3; // rax
  char *v4; // rbx
  char *result; // rax
  _DWORD *v6; // rcx

  v3 = (char *)IppStrongCopyPacket();
  v4 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( v4[176] < 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)v4 + 26);
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
    }
    *((_QWORD *)v4 + 26) = 0LL;
    result = v4;
    v4[176] &= ~0x80u;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  return result;
}
