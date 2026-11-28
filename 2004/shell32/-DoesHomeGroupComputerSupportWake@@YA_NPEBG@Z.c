/*
 * XREFs of ?DoesHomeGroupComputerSupportWake@@YA_NPEBG@Z @ 0x18038FBE0
 * Callers:
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1804231C0 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18038EF98 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803913D0 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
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
