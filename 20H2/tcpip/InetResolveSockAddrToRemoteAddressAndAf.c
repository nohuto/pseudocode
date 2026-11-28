/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1C002F8E8
 * Callers:
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     RawSendMessages @ 0x1C0093D08 (RawSendMessages.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0098D2C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01023EC (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     INETADDR_ISV4MAPPED @ 0x1C002F3DC (INETADDR_ISV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C002F574 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00867D8 (IN6_IS_ADDR_V4MAPPED.c)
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
  char v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int16 v13; // r8
  __int64 v14; // r11

  if ( a2 )
  {
    v8 = a5;
    if ( !a3 || a5 )
    {
      v13 = *a6;
      if ( *a6 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
      {
        if ( !v8 )
          a4 = InetFindAndReferenceAf(v14, 2u);
        v9 = 20LL;
        v10 = 16LL;
        goto LABEL_7;
      }
      if ( v8 || *(_WORD *)(a4 + 24) != v13 )
      {
        v11 = a7;
        *a7 = 0LL;
        return *v11 == 0 ? 0xC0000207 : 0;
      }
    }
    else if ( a3 != *a6 || a3 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
    {
      a4 = 0LL;
    }
    v9 = 8LL;
    v10 = 4LL;
LABEL_7:
    v11 = a7;
    *a7 = a4;
    if ( *a6 != 23 )
      v9 = v10;
    *a8 = (char *)a6 + v9;
    return *v11 == 0 ? 0xC0000207 : 0;
  }
  return 3221225488LL;
}
