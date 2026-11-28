/*
 * XREFs of SHSetLocalizedName @ 0x18022E680
 * Callers:
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     sub_180256730 @ 0x180256730 (sub_180256730.c)
 *     sub_180445430 @ 0x180445430 (sub_180445430.c)
 *     sub_180479C9C @ 0x180479C9C (sub_180479C9C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     SHCreateItemFromParsingName @ 0x180043520 (SHCreateItemFromParsingName.c)
 *     sub_18004C280 @ 0x18004C280 (sub_18004C280.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021D614 @ 0x18021D614 (sub_18021D614.c)
 *     sub_18022B8FC @ 0x18022B8FC (sub_18022B8FC.c)
 *     sub_18022C4CC @ 0x18022C4CC (sub_18022C4CC.c)
 */

HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // esi
  HRESULT v10; // ebx
  HRESULT v11; // eax
  int v12; // eax
  IBindCtx *pbc; // [rsp+20h] [rbp-48h] BYREF
  void *ppv; // [rsp+28h] [rbp-40h] BYREF

  v6 = sub_18004C280();
  v9 = v6;
  v10 = v6;
  if ( v6 < 0 )
  {
    sub_18021D614((__int64)L"SHSetLocalizedName failed SHCoInitialize: %s - 0x%08x\n", pszPath, (unsigned int)v6);
  }
  else
  {
    pbc = 0LL;
    v10 = sub_18022B8FC(v8, v7, &pbc);
    if ( v10 >= 0 )
    {
      ppv = 0LL;
      v11 = SHCreateItemFromParsingName(pszPath, pbc, &stru_1805F46A0, &ppv);
      v10 = v11;
      if ( v11 < 0 )
      {
        sub_18021D614(
          (__int64)L"SHSetLocalizedName failed SHCreateItemFromParsingName: %s - 0x%08x\n",
          pszPath,
          (unsigned int)v11);
      }
      else
      {
        v12 = sub_18022C4CC((__int64)ppv, (__int64)pszResModule, idsRes);
        v10 = v12;
        if ( v12 < 0 )
          sub_18021D614(
            (__int64)L"SHSetLocalizedName failed SHSetLocalizedNameOnItem: %s - 0x%08x\n",
            pszPath,
            (unsigned int)v12);
      }
      sub_180005630((__int64 *)&ppv);
    }
    sub_1800E2310((__int64 *)&pbc);
  }
  if ( !v9 )
    CoUninitialize();
  return v10;
}
