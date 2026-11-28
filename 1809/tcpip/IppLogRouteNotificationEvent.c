/*
 * XREFs of IppLogRouteNotificationEvent @ 0x1C00B2940
 * Callers:
 *     IppNotifyRouteChange @ 0x1C00B2838 (IppNotifyRouteChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqx @ 0x1C017DA64 (McTemplateK0qbr0qbr2qqqx.c)
 */

char __fastcall IppLogRouteNotificationEvent(__int64 a1, char a2)
{
  char result; // al
  int v5; // r8d
  int v6; // [rsp+60h] [rbp-A0h] BYREF
  int v7; // [rsp+64h] [rbp-9Ch] BYREF
  int v8; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v9[128]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v10[128]; // [rsp+F0h] [rbp-10h] BYREF

  v6 = 0;
  v8 = 0;
  v7 = 0;
  result = byte_1C0206F3A;
  if ( byte_1C0206F3A < 0 )
  {
    result = IppGetAddressesFromRoute(
               a1,
               (unsigned int)&v8,
               (unsigned int)v10,
               (unsigned int)&v7,
               (__int64)v9,
               (__int64)&v6);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      result = byte_1C0206F3A;
      if ( byte_1C0206F3A < 0 )
        return McTemplateK0qbr0qbr2qqqx(
                 (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                 **(_QWORD **)(a1 + 48),
                 v5,
                 v8,
                 (__int64)v10,
                 v7,
                 (__int64)v9,
                 v6,
                 ***(_DWORD ***)(a1 + 48),
                 *(_DWORD *)(*(_QWORD *)(a1 + 48) + 8LL),
                 a2);
    }
  }
  return result;
}
