/*
 * XREFs of IppLogRouteNotificationEvent @ 0x1C00B8210
 * Callers:
 *     IppNotifyRouteChange @ 0x1C00B8108 (IppNotifyRouteChange.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppGetAddressesFromRoute @ 0x1C017CCF8 (IppGetAddressesFromRoute.c)
 *     McTemplateK0qbr0qbr2qqqx @ 0x1C017F720 (McTemplateK0qbr0qbr2qqqx.c)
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

  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  v6 = 0;
  v8 = 0;
  v7 = 0;
  result = byte_1C020AC9A;
  if ( byte_1C020AC9A < 0 )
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
      result = byte_1C020AC9A;
      if ( byte_1C020AC9A < 0 )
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
