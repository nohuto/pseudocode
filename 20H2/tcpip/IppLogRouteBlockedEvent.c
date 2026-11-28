/*
 * XREFs of IppLogRouteBlockedEvent @ 0x1C01591F0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00391A0 (IppFindNextHopAtDpc.c)
 *     IppIsRouteAllowedPerConstraints @ 0x1C0158FB4 (IppIsRouteAllowedPerConstraints.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C01588D4 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer @ 0x1C015C120 (McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteBlockedEvent(__int64 a1, __int128 *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 v10; // rax
  int v11; // edi
  __int16 v12; // r12
  __int64 result; // rax
  UCHAR v14; // al
  int v15; // edx
  __int64 v16; // r8
  int v17; // [rsp+80h] [rbp-80h] BYREF
  int v18; // [rsp+84h] [rbp-7Ch] BYREF
  int v19; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v20[128]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v21[128]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v22[128]; // [rsp+190h] [rbp+90h] BYREF

  memset(v21, 0, sizeof(v21));
  memset(v20, 0, sizeof(v20));
  memset(v22, 0, sizeof(v22));
  v10 = *(_QWORD *)(a1 + 40);
  LOBYTE(v11) = 0;
  v19 = 0;
  v18 = 0;
  v12 = *(_WORD *)(v10 + 28);
  v17 = 0;
  INETADDR_SETSOCKADDR(v12, (__int64)v22, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v18, (__int64)v21, &v17, (__int64)v20, &v19);
  if ( dword_1C0200D24 == 1 && (byte_1C0208D85 & 2) != 0 )
  {
    if ( a4 )
      v11 = *(_DWORD *)(a4 + 8);
    v14 = SOCKADDR_SIZE(v12);
    return McTemplateK0qqbr1qqbr4qbr6qqqqq_EtwWriteTransfer(
             (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
             v15,
             v16,
             *(_DWORD *)a1,
             v14,
             (__int64)v22,
             v19,
             v18,
             (__int64)v21,
             v17,
             (__int64)v20,
             *(_DWORD *)(v16 + 8),
             *(_DWORD *)(a3 + 108),
             v11,
             v15,
             a6);
  }
  return result;
}
