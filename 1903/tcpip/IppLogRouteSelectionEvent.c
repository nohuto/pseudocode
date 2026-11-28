/*
 * XREFs of IppLogRouteSelectionEvent @ 0x1C017D96C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppAddressFromNextHop @ 0x1C017B66C (IppAddressFromNextHop.c)
 *     IppGetAddressesFromRoute @ 0x1C017CCF8 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq @ 0x1C017FA20 (McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq.c)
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
  __int64 v11; // rax
  int v12; // edi
  int v13; // r15d
  __int16 v14; // r14
  __int64 result; // rax
  int v16; // r12d
  __int128 *Hop; // rax
  __int64 v18; // rdx
  __int128 *v19; // rax
  UCHAR v20; // al
  __int64 v21; // r11
  __int64 v22; // rdx
  char v23; // r9
  char v24; // r10
  int v25; // [rsp+C0h] [rbp-80h] BYREF
  int v26; // [rsp+C4h] [rbp-7Ch] BYREF
  int v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v31; // [rsp+D8h] [rbp-68h]
  __int64 v32; // [rsp+E0h] [rbp-60h]
  _DWORD *v33; // [rsp+E8h] [rbp-58h]
  _BYTE v34[128]; // [rsp+F0h] [rbp-50h] BYREF
  _BYTE v35[128]; // [rsp+170h] [rbp+30h] BYREF
  _BYTE v36[128]; // [rsp+1F0h] [rbp+B0h] BYREF
  _BYTE v37[128]; // [rsp+270h] [rbp+130h] BYREF
  _BYTE v38[128]; // [rsp+2F0h] [rbp+1B0h] BYREF

  v32 = a3;
  v33 = (_DWORD *)a1;
  v31 = a6;
  memset(v37, 0, sizeof(v37));
  memset(v35, 0, sizeof(v35));
  memset(v36, 0, sizeof(v36));
  memset(v34, 0, sizeof(v34));
  memset(v38, 0, sizeof(v38));
  v11 = *(_QWORD *)(a1 + 40);
  LOBYTE(v12) = 0;
  v30 = 0;
  v28 = 0;
  v13 = 0;
  v14 = *(_WORD *)(v11 + 28);
  v29 = 0;
  v26 = 0;
  v27 = 0;
  v25 = 0;
  INETADDR_SETSOCKADDR(v14, (__int64)v38, a2, scopeid_unspecified.Value, 0);
  result = IppGetAddressesFromRoute(a3, &v29, (__int64)v37, &v26, (__int64)v35, &v30);
  if ( a4 )
  {
    result = IppGetAddressesFromRoute(a3, &v27, (__int64)v36, &v25, (__int64)v34, &v28);
    v13 = v25;
  }
  if ( a5 )
  {
    v16 = SOCKADDR_SIZE(v14);
    Hop = (__int128 *)IppAddressFromNextHop(a5);
    result = INETADDR_SETSOCKADDR(v14, (__int64)v35, Hop, scopeid_unspecified.Value, 0);
  }
  else
  {
    v16 = v26;
  }
  if ( v31 )
  {
    v13 = SOCKADDR_SIZE(v14);
    v19 = (__int128 *)IppAddressFromNextHop(v18);
    result = INETADDR_SETSOCKADDR(v14, (__int64)v34, v19, scopeid_unspecified.Value, 0);
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC95 & 2) != 0 )
  {
    if ( a4 )
      v12 = *(_DWORD *)(*(_QWORD *)(a4 + 48) + 8LL);
    v20 = SOCKADDR_SIZE(v14);
    return McTemplateK0qqbr1qqbr4qbr6qqqqqbr12qbr14qqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v22,
             v20,
             *v33,
             v20,
             (__int64)v38,
             v30,
             v29,
             (__int64)v37,
             v16,
             (__int64)v35,
             *(_DWORD *)(v22 + 8),
             *(_DWORD *)(v22 + 408),
             *(_DWORD *)(v21 + 108),
             v28,
             v27,
             (__int64)v36,
             v13,
             (__int64)v34,
             v12,
             v23,
             v24,
             a7);
  }
  return result;
}
