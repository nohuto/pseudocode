/*
 * XREFs of IppLogSrcAddrLookupEvent @ 0x1C017BF20
 * Callers:
 *     IppFindSourceAtDpcHelper @ 0x1C0061158 (IppFindSourceAtDpcHelper.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qbr0br0qqqbr0 @ 0x1C017D7A4 (McTemplateK0qbr0br0qqqbr0.c)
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
  bool v8; // zf
  __int16 v10; // r14
  int v11; // ebp
  __int128 *v12; // r8
  __int128 *v13; // r8
  __int64 result; // rax
  UCHAR v15; // al
  int v16; // edx
  int v17; // r8d
  _QWORD v18[2]; // [rsp+50h] [rbp-1A8h] BYREF
  _BYTE v19[128]; // [rsp+60h] [rbp-198h] BYREF
  _BYTE v20[128]; // [rsp+E0h] [rbp-118h] BYREF
  _BYTE v21[128]; // [rsp+160h] [rbp-98h] BYREF

  v18[0] = 0LL;
  v8 = *(_QWORD *)(a1 + 40) == (_QWORD)Ipv4Global;
  v18[1] = 0LL;
  v10 = 2;
  if ( !v8 )
    v10 = 23;
  LOBYTE(v11) = 0;
  INETADDR_SETSOCKADDR(v10, (__int64)v21, a2, scopeid_unspecified.Value, 0);
  v12 = (__int128 *)v18;
  if ( a3 )
    v12 = a3;
  INETADDR_SETSOCKADDR(v10, (__int64)v20, v12, scopeid_unspecified.Value, 0);
  v13 = (__int128 *)v18;
  if ( a4 )
    v13 = a4;
  result = INETADDR_SETSOCKADDR(v10, (__int64)v19, v13, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F35 & 2) != 0 )
  {
    if ( a5 )
      v11 = *(_DWORD *)(a5 + 8);
    v15 = SOCKADDR_SIZE(v10);
    return McTemplateK0qbr0br0qqqbr0(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v16,
             v17,
             v15,
             (__int64)v21,
             (__int64)v20,
             v11,
             v16,
             a7,
             (__int64)v19);
  }
  return result;
}
