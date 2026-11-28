/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C017D7BC
 * Callers:
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C0073894 (IppGetAllBestRouteParameters.c)
 *     IpNlpQueryPathInformation @ 0x1C00764D0 (IpNlpQueryPathInformation.c)
 *     IppFindSourceAtDpcHelper @ 0x1C0092FE4 (IppFindSourceAtDpcHelper.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qbr0br0qqqbr0 @ 0x1C017EE50 (McTemplateK0qbr0br0qqqbr0.c)
 */

__int64 __fastcall IppLogSrcAddrLookupEvent(
        __int64 a1,
        __int128 *a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  bool v11; // zf
  __int16 v12; // r12
  int v13; // r15d
  __int128 *v14; // r8
  __int128 *v15; // r8
  __int64 result; // rax
  UCHAR v17; // al
  int v18; // edx
  int v19; // r8d
  _QWORD v20[2]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v21[128]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v22[128]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v23[128]; // [rsp+168h] [rbp+60h] BYREF

  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  memset(v23, 0, sizeof(v23));
  v11 = *(_QWORD *)(a1 + 40) == (_QWORD)Ipv4Global;
  v12 = 2;
  v20[0] = 0LL;
  v20[1] = 0LL;
  if ( !v11 )
    v12 = 23;
  LOBYTE(v13) = 0;
  INETADDR_SETSOCKADDR(v12, (__int64)v23, a2, scopeid_unspecified.Value, 0);
  v14 = (__int128 *)v20;
  if ( a3 )
    v14 = a3;
  INETADDR_SETSOCKADDR(v12, (__int64)v22, v14, scopeid_unspecified.Value, 0);
  v15 = (__int128 *)v20;
  if ( a4 )
    v15 = a4;
  result = INETADDR_SETSOCKADDR(v12, (__int64)v21, v15, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB5 & 2) != 0 )
  {
    if ( a5 )
      v13 = *(_DWORD *)(a5 + 8);
    v17 = SOCKADDR_SIZE(v12);
    return McTemplateK0qbr0br0qqqbr0(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v18,
             v19,
             v17,
             (__int64)v23,
             (__int64)v22,
             v13,
             v18,
             a7,
             (__int64)v21);
  }
  return result;
}
