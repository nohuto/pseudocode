/*
 * XREFs of IppLogRouteSelectionEvent @ 0x1C017BB48
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppAddressFromNextHop @ 0x1C0179A4C (IppAddressFromNextHop.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq @ 0x1C017DD64 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq.c)
 */

__int64 __fastcall IppLogRouteSelectionEvent(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int v7; // edi
  __int16 v10; // r14
  int v11; // r13d
  __int64 result; // rax
  __int128 *Hop; // rax
  int v14; // r15d
  __int128 *v15; // rax
  UCHAR v16; // al
  __int64 v17; // r11
  __int64 v18; // rdx
  char v19; // r9
  char v20; // r10
  int v21; // [rsp+C0h] [rbp-80h] BYREF
  int v22; // [rsp+C4h] [rbp-7Ch] BYREF
  int v23; // [rsp+C8h] [rbp-78h] BYREF
  int v24; // [rsp+CCh] [rbp-74h] BYREF
  int v25; // [rsp+D0h] [rbp-70h] BYREF
  int v26; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v27; // [rsp+D8h] [rbp-68h]
  _DWORD *v28; // [rsp+E0h] [rbp-60h]
  _BYTE v29[128]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v30[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v31[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE v32[128]; // [rsp+270h] [rbp+130h] BYREF
  _BYTE v33[128]; // [rsp+2F0h] [rbp+1B0h] BYREF

  LOBYTE(v7) = 0;
  v10 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 28LL);
  v28 = (_DWORD *)a1;
  v11 = 0;
  v27 = a3;
  v26 = 0;
  v24 = 0;
  v25 = 0;
  v21 = 0;
  v23 = 0;
  v22 = 0;
  INETADDR_SETSOCKADDR(v10, (__int64)v33, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v25, (__int64)v32, &v21, (__int64)v30, &v26);
  if ( a4 )
  {
    result = IppGetAddressesFromRoute(a3, &v23, (__int64)v31, &v22, (__int64)v29, &v24);
    v11 = v22;
  }
  if ( a5 )
  {
    v21 = SOCKADDR_SIZE(v10);
    Hop = (__int128 *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v30, Hop, scopeid_unspecified.Value, 0);
  }
  v14 = v21;
  if ( a6 )
  {
    v11 = SOCKADDR_SIZE(v10);
    v15 = (__int128 *)IppAddressFromNextHop(a6);
    result = INETADDR_SETSOCKADDR(v10, (__int64)v29, v15, scopeid_unspecified.Value, 0);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F35 & 2) != 0 )
  {
    if ( a4 )
      v7 = *(_DWORD *)(*(_QWORD *)(a4 + 48) + 8LL);
    v16 = SOCKADDR_SIZE(v10);
    return McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v18,
             v16,
             *v28,
             v16,
             (__int64)v33,
             v26,
             v25,
             (__int64)v32,
             v14,
             (__int64)v30,
             *(_DWORD *)(v18 + 8),
             *(_DWORD *)(v18 + 408),
             *(_DWORD *)(v17 + 108),
             v24,
             v23,
             (__int64)v31,
             v11,
             (__int64)v29,
             v7,
             v19,
             v20,
             a7);
  }
  return result;
}
