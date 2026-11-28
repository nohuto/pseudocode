/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1C00900D8
 * Callers:
 *     RawSendMessages @ 0x1C008F564 (RawSendMessages.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C2944 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0139DE4 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        __int16 *a6,
        __int64 *a7,
        _QWORD *a8)
{
  char v9; // r8
  BOOLEAN v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int16 v15; // r10
  __int64 v16; // r11

  if ( a2 )
  {
    v9 = a5;
    if ( !a3 || a5 )
    {
      v15 = *a6;
      if ( *a6 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
      {
        if ( !v9 )
          a4 = InetFindAndReferenceAf(v16, 2u);
        v11 = 20LL;
        v12 = 16LL;
        goto LABEL_10;
      }
      if ( v9 || *(_WORD *)(a4 + 24) != v15 )
      {
        v13 = a7;
        *a7 = 0LL;
        return *v13 == 0 ? 0xC0000207 : 0;
      }
    }
    else if ( a3 != *a6
           || a3 == 23 && (*a6 != 23 ? (v10 = 0) : (v10 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4))), v10) )
    {
      a4 = 0LL;
    }
    v11 = 8LL;
    v12 = 4LL;
LABEL_10:
    v13 = a7;
    *a7 = a4;
    if ( *a6 != 23 )
      v11 = v12;
    *a8 = (char *)a6 + v11;
    return *v13 == 0 ? 0xC0000207 : 0;
  }
  return 3221225488LL;
}
