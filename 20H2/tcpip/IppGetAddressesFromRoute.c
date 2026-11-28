/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C01588D4
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C007DF08 (IppLogRouteDgdStateChange.c)
 *     IppLogRouteBlockedEvent @ 0x1C01591F0 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteNotificationEvent @ 0x1C0159928 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159A44 (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C015A5A0 (IppProtocolRouteRundown.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000614C (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C0088000 (SOCKADDR_SIZE.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A1C58 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int128 *v10; // rbx
  __int16 v11; // di
  __int64 result; // rax
  int v13; // eax
  __int128 *v14; // rdx
  int v15; // r11d
  _OWORD v16[3]; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v17[80]; // [rsp+70h] [rbp-59h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v17, 0, 0x48uLL);
  v10 = 0LL;
  *a6 = 0;
  v11 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v11 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v13 = BYTE8(v16[0]);
      v10 = (_OWORD *)((char *)v16 + 4);
LABEL_6:
      *a6 = v13;
      *a4 = SOCKADDR_SIZE(v11);
      result = INETADDR_SETSOCKADDR(v11, a5, v14, scopeid_unspecified.Value, 0);
      goto LABEL_8;
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v17);
    if ( (int)result >= 0 )
    {
      v13 = v17[20];
      v10 = (__int128 *)&v17[4];
      goto LABEL_6;
    }
  }
  *a4 = 0;
LABEL_8:
  if ( v10 )
  {
    *a2 = SOCKADDR_SIZE(v11);
    return INETADDR_SETSOCKADDR(v11, a3, v10, v15, 0);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
