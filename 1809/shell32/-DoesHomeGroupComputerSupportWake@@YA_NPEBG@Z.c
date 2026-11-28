/*
 * XREFs of ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x180356E04
 * Callers:
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1803FF370 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001E480 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803562F4 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803585B0 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

char __fastcall DoesHomeGroupComputerSupportWake(LPCWCH lpString1)
{
  char v2; // di
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  struct INamedPropertyStore *v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v5);
  if ( (int)GetNamedPropertyStoreForComputer(lpString1, &v5) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &v5,
              (__int64)L"WOLMACAddresses",
              (unsigned __int16 **)&pv) >= 0 )
  {
    v2 = 1;
    CoTaskMemFree(pv);
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v5);
  return v2;
}
