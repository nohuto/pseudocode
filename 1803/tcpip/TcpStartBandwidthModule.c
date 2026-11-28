/*
 * XREFs of TcpStartBandwidthModule @ 0x1C0104F60
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 TcpStartBandwidthModule()
{
  __int64 v0; // r8
  const wchar_t *v1; // r9
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  bool v7; // cf
  __int64 *v8; // rdi

  TcpBwBucketPoolCount = KeQueryMaximumProcessorCountEx(0xFFFFu) < 3 ? 3 : 1;
  TcpRcvBwPool = InetAcquireFsbPool(56LL, 0x57426354u);
  if ( !TcpRcvBwPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v1 = L"FSB pool for receiver bandwidth estimation blocks (TCP)";
LABEL_5:
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, v1);
    return 3221225495LL;
  }
  LOBYTE(v3) = 0;
  if ( TcpBwBucketPoolCount )
  {
    while ( 1 )
    {
      v4 = 64 >> v3;
      v5 = InetAcquireFsbPool(64 >> v3, 0x57426354u);
      v6 = 2LL * (unsigned __int8)v3;
      *(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)v3 + 8] = v5;
      if ( !v5 )
        break;
      LOBYTE(v3) = v3 + 1;
      v7 = (unsigned __int8)v3 < (unsigned __int8)TcpBwBucketPoolCount;
      TcpBwBucketPoolTable[8 * v6] = v4 >> 2;
      if ( !v7 )
        goto LABEL_10;
    }
    if ( (_BYTE)v3 )
    {
      v8 = (__int64 *)&unk_1C01E92C8;
      v3 = (unsigned __int8)v3;
      do
      {
        InetReleaseFsbPool(*v8);
        v8 += 2;
        --v3;
      }
      while ( v3 );
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      return 3221225495LL;
    v1 = L"bandwidth estimation bucket pools (TCP)";
    goto LABEL_5;
  }
LABEL_10:
  TcpStartedModules |= 0x8000000uLL;
  return 0LL;
}
