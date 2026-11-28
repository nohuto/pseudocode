/*
 * XREFs of ?GetUNCPathSpeed@@YAKPEBG@Z @ 0x180213230
 * Callers:
 *     PathIsSlowW @ 0x180213AF0 (PathIsSlowW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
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
