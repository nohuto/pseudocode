/*
 * XREFs of TcpInitializeAf @ 0x1C01175A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeNsiObject @ 0x1C00F9518 (TcpInitializeNsiObject.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     TcpCleanupIsnGenerator @ 0x1C010D17C (TcpCleanupIsnGenerator.c)
 *     TcpInitializeIsnGenerator @ 0x1C010D398 (TcpInitializeIsnGenerator.c)
 */

__int64 __fastcall TcpInitializeAf(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
  __int16 v4; // cx
  _QWORD *v5; // rax
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h]

  v2 = *(_BYTE *)(a2 + 72);
  v4 = *(_WORD *)(a2 + 24);
  *(_DWORD *)(a2 + 204) = 1;
  v5 = TcpInitializeIsnGenerator(v4, a2, v2, v2);
  *(_QWORD *)(a2 + 80) = v5;
  if ( v5 )
  {
    v6 = TcpInitializeNsiObject(a2);
    if ( v6 >= 0 )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D81 & 0x40) != 0 )
      {
        LODWORD(v8) = *(unsigned __int16 *)(a2 + 24);
        McTemplateK0qq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ATTACH_AF,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          v8);
      }
    }
    else
    {
      TcpCleanupIsnGenerator(*(_QWORD **)(a2 + 80));
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v6;
}
