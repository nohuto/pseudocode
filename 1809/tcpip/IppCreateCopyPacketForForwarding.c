/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1C00E48D8
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C01914D8 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C019195C (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppParseHeaderIntoPacket @ 0x1C0186D68 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1C0186E38 (IppStrongCopyPacket.c)
 */

__int64 __fastcall IppCreateCopyPacketForForwarding(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax
  _DWORD *v6; // rcx

  v3 = IppStrongCopyPacket();
  v4 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( *(char *)(v4 + 176) < 0 )
    {
      v6 = *(_DWORD **)(v4 + 208);
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
    }
    *(_QWORD *)(v4 + 208) = 0LL;
    result = v4;
    *(_BYTE *)(v4 + 176) &= ~0x80u;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 0LL;
  }
  return result;
}
