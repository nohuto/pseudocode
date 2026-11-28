/*
 * XREFs of sub_18023A360 @ 0x18023A360
 * Callers:
 *     PathIsSlowW @ 0x18023AD90 (PathIsSlowW.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023A360(__int64 a1)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-E0h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *(_OWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  if ( (int)sub_180055790(pszPath, 260LL, a1) >= 0 )
  {
    PathStripToRootW(pszPath);
    NetResource.lpRemoteName = pszPath;
    memset(&NetResource, 0, 24);
    *(_OWORD *)&NetResource.lpComment = 0LL;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
