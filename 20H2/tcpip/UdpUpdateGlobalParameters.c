/*
 * XREFs of UdpUpdateGlobalParameters @ 0x1C011B9D4
 * Callers:
 *     UdpInitializeConfig @ 0x1C011B688 (UdpInitializeConfig.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B880 (UdpSetAllGlobalParameters.c)
 * Callees:
 *     UdpOffloadSetUro @ 0x1C011B10C (UdpOffloadSetUro.c)
 *     McTemplateK0qu_EtwWriteTransfer @ 0x1C011B280 (McTemplateK0qu_EtwWriteTransfer.c)
 */

void __fastcall UdpUpdateGlobalParameters(__int64 a1, char *a2)
{
  char v2; // r9
  __int64 v3; // r8
  char v4; // cl
  char v5; // al
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = *a2;
  v3 = a1;
  v4 = *(_BYTE *)(a1 + 136);
  v5 = v4;
  if ( *a2 != -1 )
  {
    v5 = v2 != 0;
    *(_BYTE *)(v3 + 136) = v2 != 0;
  }
  if ( v5 != v4 )
    UdpOffloadSetUro(*(_WORD *)(v3 + 24), v5 == 0);
  if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 0x10) != 0 )
  {
    LOBYTE(v6) = *(_BYTE *)(v3 + 136);
    McTemplateK0qu_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)a2,
      v3,
      *(unsigned __int16 *)(v3 + 24),
      v6);
  }
}
