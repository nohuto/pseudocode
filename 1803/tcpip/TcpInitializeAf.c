/*
 * XREFs of TcpInitializeAf @ 0x1C010A940
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeNsiObject @ 0x1C00EC6B8 (TcpInitializeNsiObject.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 *     TcpCleanupIsnGenerator @ 0x1C00FDBF4 (TcpCleanupIsnGenerator.c)
 *     TcpInitializeIsnGenerator @ 0x1C00FDDC4 (TcpInitializeIsnGenerator.c)
 */

__int64 __fastcall TcpInitializeAf(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8
  __int16 v4; // cx
  _QWORD *v5; // rax
  int v6; // edi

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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ATTACH_AF,
          &MICROSOFT_TCPIP_PROVIDER,
          0,
          *(unsigned __int16 *)(a2 + 24));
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
