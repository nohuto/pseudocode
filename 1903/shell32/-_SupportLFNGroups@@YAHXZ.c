/*
 * XREFs of ?_SupportLFNGroups@@YAHXZ @ 0x180495B40
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x180492680 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 _SupportLFNGroups(void)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pszPath, 0, 0x208uLL);
  SHGetSpecialFolderPathW(0LL, pszPath, 2, 1);
  return 1LL;
}
