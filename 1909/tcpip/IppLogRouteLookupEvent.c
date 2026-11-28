/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C017D16C
 * Callers:
 *     IppFindOrCreatePath @ 0x1C00715B0 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C0076E04 (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0077D7C (IppFindNextHopInFwdCacheOrRouteTable.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppAddressFromNextHop @ 0x1C017B05C (IppAddressFromNextHop.c)
 *     McTemplateK0sqbr1br1qqqqbr1q @ 0x1C017F77C (McTemplateK0sqbr1br1qqqqbr1q.c)
 */

__int64 __fastcall IppLogRouteLookupEvent(
        __int64 a1,
        int a2,
        __int128 *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        char a9)
{
  bool v13; // zf
  __int16 v14; // r12
  int v15; // r14d
  __int128 *v16; // r8
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v19; // al
  int v20; // edx
  char v21; // r9
  _QWORD v22[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v23[128]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v24[128]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v25[128]; // [rsp+188h] [rbp+80h] BYREF

  memset(v24, 0, sizeof(v24));
  memset(v25, 0, sizeof(v25));
  memset(v23, 0, sizeof(v23));
  v13 = *(_QWORD *)(a1 + 40) == (_QWORD)Ipv4Global;
  v14 = 2;
  v22[0] = 0LL;
  v22[1] = 0LL;
  if ( !v13 )
    v14 = 23;
  LOBYTE(v15) = 0;
  INETADDR_SETSOCKADDR(v14, (__int64)v25, a3, scopeid_unspecified.Value, 0);
  v16 = (__int128 *)v22;
  if ( a4 )
    v16 = a4;
  INETADDR_SETSOCKADDR(v14, (__int64)v24, v16, scopeid_unspecified.Value, 0);
  if ( a6 )
    Hop = (__int128 *)IppAddressFromNextHop(a6);
  else
    Hop = (__int128 *)v22;
  result = INETADDR_SETSOCKADDR(v14, (__int64)v23, Hop, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB5 & 2) != 0 )
  {
    if ( a5 )
      v15 = *(_DWORD *)(a5 + 8);
    v19 = SOCKADDR_SIZE(v14);
    return McTemplateK0sqbr1br1qqqqbr1q(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v20,
             v19,
             a2,
             v19,
             (__int64)v25,
             (__int64)v24,
             v15,
             v20,
             a8,
             v21,
             (__int64)v23,
             a9);
  }
  return result;
}
