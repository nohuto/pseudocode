/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C017AF54
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 *     IppLogRouteNotificationEvent @ 0x1C00B2940 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteBlockedEvent @ 0x1C017B4AC (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017BB48 (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C017C308 (IppProtocolRouteRundown.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00D4214 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int128 *v9; // rdi
  __int16 v10; // si
  __int64 result; // rax
  int v12; // eax
  int Value; // ebx
  __int128 *v14; // rdx
  _BYTE v15[4]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v16[36]; // [rsp+34h] [rbp-A4h] BYREF

  v9 = 0LL;
  *a6 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v10 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v15);
    if ( (int)result >= 0 )
    {
      v12 = v16[4];
LABEL_6:
      *a6 = v12;
      v9 = (__int128 *)v16;
      *a4 = SOCKADDR_SIZE(v10);
      Value = scopeid_unspecified.Value;
      result = INETADDR_SETSOCKADDR(v10, a5, v14, scopeid_unspecified.Value, 0);
      goto LABEL_8;
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v15);
    if ( (int)result >= 0 )
    {
      v12 = v16[16];
      goto LABEL_6;
    }
  }
  *a4 = 0;
  Value = scopeid_unspecified.Value;
LABEL_8:
  if ( v9 )
  {
    *a2 = SOCKADDR_SIZE(v10);
    return INETADDR_SETSOCKADDR(v10, a3, v9, Value, 0);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
