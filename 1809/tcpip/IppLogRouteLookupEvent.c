/*
 * XREFs of IppLogRouteLookupEvent @ 0x1C017B990
 * Callers:
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppFindNextHopAtDpcHelper @ 0x1C007D8FC (IppFindNextHopAtDpcHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C0179A4C (IppAddressFromNextHop.c)
 *     McTemplateK0sqbr1br1qqqqbr1q @ 0x1C017E0D0 (McTemplateK0sqbr1br1qqqqbr1q.c)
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
  __int16 v11; // r14
  int v12; // esi
  __int128 *v13; // r8
  __int128 *Hop; // rax
  __int64 result; // rax
  UCHAR v16; // al
  int v17; // edx
  char v18; // r9
  _QWORD v19[2]; // [rsp+70h] [rbp-1B8h] BYREF
  _BYTE v20[128]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE v21[128]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE v22[128]; // [rsp+180h] [rbp-A8h] BYREF

  v19[0] = 0LL;
  v19[1] = 0LL;
  v11 = 2;
  if ( *(char **)(a1 + 40) != Ipv4Global )
    v11 = 23;
  LOBYTE(v12) = 0;
  INETADDR_SETSOCKADDR(v11, (__int64)v22, a3, scopeid_unspecified.Value, 0);
  v13 = (__int128 *)v19;
  if ( a4 )
    v13 = a4;
  INETADDR_SETSOCKADDR(v11, (__int64)v21, v13, scopeid_unspecified.Value, 0);
  if ( a6 )
    Hop = (__int128 *)IppAddressFromNextHop(a6);
  else
    Hop = (__int128 *)v19;
  result = INETADDR_SETSOCKADDR(v11, (__int64)v20, Hop, scopeid_unspecified.Value, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F35 & 2) != 0 )
  {
    if ( a5 )
      v12 = *(_DWORD *)(a5 + 8);
    v16 = SOCKADDR_SIZE(v11);
    return McTemplateK0sqbr1br1qqqqbr1q(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v17,
             v16,
             a2,
             v16,
             (__int64)v22,
             (__int64)v21,
             v12,
             v17,
             a8,
             v18,
             (__int64)v20,
             a9);
  }
  return result;
}
