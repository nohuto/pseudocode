/*
 * XREFs of TcpStartBandwidthModule @ 0x1C00B7CD0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 TcpStartBandwidthModule()
{
  __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  __int64 v2; // rax
  __int64 v3; // rcx
  bool v4; // cf
  _QWORD *v6; // rdi

  TcpBwBucketPoolCount = KeQueryMaximumProcessorCountEx(0xFFFFu) < 3 ? 3 : 1;
  TcpRcvBwPool = InetAcquireFsbPool(56LL, 1463968596LL);
  if ( !TcpRcvBwPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F33 & 8) == 0 )
      return 3221225495LL;
    goto LABEL_14;
  }
  LOBYTE(v0) = 0;
  if ( !TcpBwBucketPoolCount )
  {
LABEL_5:
    TcpStartedModules |= 0x8000000uLL;
    return 0LL;
  }
  while ( 1 )
  {
    v1 = 64 >> v0;
    v2 = InetAcquireFsbPool(64 >> v0, 1463968596LL);
    v3 = 2LL * (unsigned __int8)v0;
    *(_QWORD *)&TcpBwBucketPoolTable[16 * (unsigned __int8)v0 + 8] = v2;
    if ( !v2 )
      break;
    LOBYTE(v0) = v0 + 1;
    v4 = (unsigned __int8)v0 < (unsigned __int8)TcpBwBucketPoolCount;
    TcpBwBucketPoolTable[8 * v3] = v1 >> 2;
    if ( !v4 )
      goto LABEL_5;
  }
  if ( (_BYTE)v0 )
  {
    v6 = &unk_1C0206448;
    v0 = (unsigned __int8)v0;
    do
    {
      InetReleaseFsbPool(*v6);
      v6 += 2;
      --v0;
    }
    while ( v0 );
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
LABEL_14:
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  return 3221225495LL;
}
