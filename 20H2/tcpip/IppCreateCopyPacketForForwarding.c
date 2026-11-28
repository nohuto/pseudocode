/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1C0175D3C
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C0175F34 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C01763CC (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1C0168564 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1C0168700 (IppStrongCopyPacket.c)
 */

__int128 *__fastcall IppCreateCopyPacketForForwarding(__int64 a1, char *a2)
{
  __int128 *v3; // rax
  __int64 v4; // r8
  __int128 *v5; // rbx
  __int128 *result; // rax
  _DWORD *v7; // rcx

  v3 = IppStrongCopyPacket(a1);
  v5 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( *((char *)v5 + 176) < 0 )
    {
      v7 = (_DWORD *)*((_QWORD *)v5 + 26);
      if ( *v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *v7 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v7);
      }
    }
    *((_QWORD *)v5 + 26) = 0LL;
    result = v5;
    *((_BYTE *)v5 + 176) &= ~0x80u;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"deep copy packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
