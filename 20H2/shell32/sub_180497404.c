/*
 * XREFs of sub_180497404 @ 0x180497404
 * Callers:
 *     sub_180497280 @ 0x180497280 (sub_180497280.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180497404(__int64 a1)
{
  __int64 result; // rax
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-60h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-30h] BYREF
  __int16 v5; // [rsp+68h] [rbp-18h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *(_DWORD *)(a1 + 596) = 0;
  v5 = 0;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  memset(&NetResource, 0, sizeof(NetResource));
  sub_180055790(&v5, 3LL, a1 + 52);
  NetResource.lpLocalName = (LPWSTR)&v5;
  MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  result = NetConnectInfoStruct.dwSpeed;
  *(_DWORD *)(a1 + 596) = NetConnectInfoStruct.dwSpeed;
  return result;
}
