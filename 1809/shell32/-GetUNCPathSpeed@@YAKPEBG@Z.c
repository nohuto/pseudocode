/*
 * XREFs of ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x180210674
 * Callers:
 *     PathIsSlowW @ 0x180210F60 (PathIsSlowW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 __fastcall GetUNCPathSpeed(char *a1)
{
  _NETRESOURCEW NetResource; // [rsp+20h] [rbp-278h] BYREF
  _NETCONNECTINFOSTRUCT NetConnectInfoStruct; // [rsp+50h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-228h] BYREF

  NetConnectInfoStruct.cbStructure = 20;
  *(_QWORD *)&NetConnectInfoStruct.dwFlags = 0LL;
  *(_QWORD *)&NetConnectInfoStruct.dwDelay = 0LL;
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) >= 0 )
  {
    PathStripToRootW(pszPath);
    memset_0(&NetResource, 0, sizeof(NetResource));
    NetResource.lpRemoteName = pszPath;
    MultinetGetConnectionPerformanceW(&NetResource, &NetConnectInfoStruct);
  }
  return NetConnectInfoStruct.dwSpeed;
}
