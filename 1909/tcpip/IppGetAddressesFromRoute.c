/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C017C6E8
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C005F014 (IppLogRouteDgdStateChange.c)
 *     IppLogRouteNotificationEvent @ 0x1C00BA150 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteBlockedEvent @ 0x1C017CC1C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017D35C (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C017DBC8 (IppProtocolRouteRundown.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B1BD8 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int128 *v10; // rdi
  __int16 v11; // si
  __int64 result; // rax
  int v13; // eax
  int Value; // ebx
  __int128 *v15; // rdx
  __int16 v16; // r10
  __int16 v17; // r10
  _BYTE v18[48]; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v19[80]; // [rsp+60h] [rbp-A8h] BYREF

  memset(v18, 0, sizeof(v18));
  memset(v19, 0, 0x48uLL);
  *a6 = 0;
  v10 = 0LL;
  v11 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v11 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v18);
    if ( (int)result >= 0 )
    {
      v13 = v18[8];
      v10 = (__int128 *)&v18[4];
LABEL_6:
      *a6 = v13;
      Value = scopeid_unspecified.Value;
      *a4 = SOCKADDR_SIZE(v11);
      result = INETADDR_SETSOCKADDR(v11, a5, v15, scopeid_unspecified.Value, v16);
      goto LABEL_8;
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v19);
    if ( (int)result >= 0 )
    {
      v13 = v19[20];
      v10 = (__int128 *)&v19[4];
      goto LABEL_6;
    }
  }
  Value = scopeid_unspecified.Value;
  *a4 = 0;
LABEL_8:
  if ( v10 )
  {
    *a2 = SOCKADDR_SIZE(v11);
    return INETADDR_SETSOCKADDR(v11, a3, v10, Value, v17);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
