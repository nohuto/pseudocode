/*
 * XREFs of ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804B3A28
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804B50B0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

void __fastcall SetUserLastAccessTime(const wchar_t *pszInterfaceID)
{
  _FILETIME ftCurrentFileTime; // [rsp+20h] [rbp-40h] BYREF
  _DEVPROPERTY devProp; // [rsp+28h] [rbp-38h] BYREF

  GetSystemTimeAsFileTime(&ftCurrentFileTime);
  memset_0((void *)&devProp, 0, sizeof(devProp));
  devProp.CompKey.LocaleName = 0LL;
  devProp.Buffer = &ftCurrentFileTime;
  devProp.CompKey.Key = DEVPKEY_DeviceDisplay_UserLastAccessTime;
  devProp.Type = 16;
  devProp.BufferSize = 8;
  devProp.CompKey.Store = DEVPROP_STORE_USER;
  DevSetObjectProperties(1LL, pszInterfaceID, 1LL, &devProp);
}
