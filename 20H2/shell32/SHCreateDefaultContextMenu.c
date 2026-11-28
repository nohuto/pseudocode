/*
 * XREFs of SHCreateDefaultContextMenu @ 0x180076DC0
 * Callers:
 *     sub_180023700 @ 0x180023700 (sub_180023700.c)
 *     SHELL32_SHCreateDefaultContextMenu @ 0x180076090 (SHELL32_SHCreateDefaultContextMenu.c)
 *     sub_1800E21A0 @ 0x1800E21A0 (sub_1800E21A0.c)
 *     sub_1800E7390 @ 0x1800E7390 (sub_1800E7390.c)
 *     SHELL32_CreateFileFolderContextMenu_0 @ 0x18022EFB8 (SHELL32_CreateFileFolderContextMenu_0.c)
 *     sub_180232468 @ 0x180232468 (sub_180232468.c)
 *     sub_1802324D8 @ 0x1802324D8 (sub_1802324D8.c)
 *     sub_180270310 @ 0x180270310 (sub_180270310.c)
 *     sub_1802F8BF0 @ 0x1802F8BF0 (sub_1802F8BF0.c)
 *     sub_1803210F0 @ 0x1803210F0 (sub_1803210F0.c)
 *     sub_180345F50 @ 0x180345F50 (sub_180345F50.c)
 *     sub_180364D48 @ 0x180364D48 (sub_180364D48.c)
 *     sub_1803685C0 @ 0x1803685C0 (sub_1803685C0.c)
 *     sub_180388710 @ 0x180388710 (sub_180388710.c)
 *     sub_1803890A0 @ 0x1803890A0 (sub_1803890A0.c)
 *     sub_1803B7A50 @ 0x1803B7A50 (sub_1803B7A50.c)
 *     sub_1803B8100 @ 0x1803B8100 (sub_1803B8100.c)
 *     sub_1803BB940 @ 0x1803BB940 (sub_1803BB940.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 *     sub_1803CFDE0 @ 0x1803CFDE0 (sub_1803CFDE0.c)
 *     sub_1803D0560 @ 0x1803D0560 (sub_1803D0560.c)
 *     sub_1804820FC @ 0x1804820FC (sub_1804820FC.c)
 *     sub_1804AAEA0 @ 0x1804AAEA0 (sub_1804AAEA0.c)
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 *     sub_18051B420 @ 0x18051B420 (sub_18051B420.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180076E90 @ 0x180076E90 (sub_180076E90.c)
 *     sub_180076ED8 @ 0x180076ED8 (sub_180076ED8.c)
 *     sub_180077D54 @ 0x180077D54 (sub_180077D54.c)
 */

HRESULT __stdcall SHCreateDefaultContextMenu(const DEFCONTEXTMENU *pdcm, const IID *const riid, void **ppv)
{
  int v6; // edi
  LPVOID v7; // rax
  void *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x570uLL);
  if ( v7 )
    v8 = (void *)sub_180077D54(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = sub_180076ED8(v8, pdcm);
    if ( v6 >= 0 )
      v6 = QISearch(v8, &stru_180590200, riid, ppv);
    sub_180076E90(v8);
  }
  return v6;
}
