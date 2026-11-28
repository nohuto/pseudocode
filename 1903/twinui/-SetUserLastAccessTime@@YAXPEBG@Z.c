/*
 * XREFs of ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804581FC
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180459A30 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall SetUserLastAccessTime(const wchar_t *pszInterfaceID)
{
  _FILETIME ftCurrentFileTime; // [rsp+20h] [rbp-48h] BYREF
  _DEVPROPERTY devProp; // [rsp+28h] [rbp-40h] BYREF

  GetSystemTimeAsFileTime(&ftCurrentFileTime);
  devProp.CompKey.LocaleName = 0LL;
  devProp.Buffer = &ftCurrentFileTime;
  devProp.CompKey.Key = DEVPKEY_DeviceDisplay_UserLastAccessTime;
  devProp.Type = 16;
  devProp.BufferSize = 8;
  devProp.CompKey.Store = DEVPROP_STORE_USER;
  DevSetObjectProperties(1LL, pszInterfaceID, 1LL, &devProp);
}
