/*
 * XREFs of IppProcessInternetConnectivityFlags @ 0x1C002F778
 * Callers:
 *     IppFillSortingElement @ 0x1C002F2A0 (IppFillSortingElement.c)
 * Callees:
 *     IppGetRouteKey @ 0x1C0030D40 (IppGetRouteKey.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppProcessInternetConnectivityFlags(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v6; // rdx
  __int64 result; // rax
  __int64 v8; // r8
  char v9; // dl
  _BYTE v10[48]; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v11[80]; // [rsp+50h] [rbp-78h] BYREF

  memset(v10, 0, sizeof(v10));
  memset(v11, 0, 0x48uLL);
  v6 = v11;
  if ( *(int **)(**(_QWORD **)(a2 + 8) + 40LL) == &Ipv4Global )
    v6 = v10;
  result = IppGetRouteKey(a1, v6);
  if ( (int)result < 0 )
  {
    *a3 |= 1u;
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 8);
    v9 = v11[20];
    result = v10[8];
    if ( *(int **)(*(_QWORD *)v8 + 40LL) == &Ipv4Global )
      v9 = v10[8];
    if ( !v9 && *(_DWORD *)(v8 + 412) == 1 && *(char *)(v8 + 403) >= 0 )
      a3[1] |= 1u;
  }
  return result;
}
