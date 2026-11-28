/*
 * XREFs of sub_1802746C8 @ 0x1802746C8
 * Callers:
 *     sub_180006180 @ 0x180006180 (sub_180006180.c)
 *     sub_1801C8B88 @ 0x1801C8B88 (sub_1801C8B88.c)
 *     sub_1801C9A30 @ 0x1801C9A30 (sub_1801C9A30.c)
 *     sub_1801CCD00 @ 0x1801CCD00 (sub_1801CCD00.c)
 *     sub_1801D16FC @ 0x1801D16FC (sub_1801D16FC.c)
 *     sub_1801D2C40 @ 0x1801D2C40 (sub_1801D2C40.c)
 *     sub_1801D2CC4 @ 0x1801D2CC4 (sub_1801D2CC4.c)
 *     sub_1801D2D30 @ 0x1801D2D30 (sub_1801D2D30.c)
 *     SHObjectProperties @ 0x180209EF0 (SHObjectProperties.c)
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 *     sub_180265260 @ 0x180265260 (sub_180265260.c)
 *     ILCreateFromPathA @ 0x180274640 (ILCreateFromPathA.c)
 *     ILCreateFromPathW @ 0x180274770 (ILCreateFromPathW.c)
 *     SHILCreateFromPath @ 0x180274C40 (SHILCreateFromPath.c)
 *     sub_1802B8E40 @ 0x1802B8E40 (sub_1802B8E40.c)
 *     sub_18036A9B0 @ 0x18036A9B0 (sub_18036A9B0.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_1803AA670 @ 0x1803AA670 (sub_1803AA670.c)
 *     sub_1803AB2B0 @ 0x1803AB2B0 (sub_1803AB2B0.c)
 *     sub_180428D60 @ 0x180428D60 (sub_180428D60.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_180499B78 @ 0x180499B78 (sub_180499B78.c)
 *     sub_1804A855C @ 0x1804A855C (sub_1804A855C.c)
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 *     sub_1804BC8D0 @ 0x1804BC8D0 (sub_1804BC8D0.c)
 *     sub_1804BD244 @ 0x1804BD244 (sub_1804BD244.c)
 *     sub_180533770 @ 0x180533770 (sub_180533770.c)
 * Callees:
 *     SHParseDisplayName @ 0x18004EDD0 (SHParseDisplayName.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802743F4 @ 0x1802743F4 (sub_1802743F4.c)
 */

__int64 __fastcall sub_1802746C8(PCWSTR pszName, __int64 a2, int a3, LPITEMIDLIST *a4, SFGAOF *psfgaoOut)
{
  SFGAOF v5; // ebx
  int v8; // esi
  IBindCtx *pbc; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  *a4 = 0LL;
  pbc = 0LL;
  v8 = sub_1802743F4((__int64)pszName, a3, &pbc);
  if ( v8 >= 0 )
  {
    if ( psfgaoOut )
      v5 = *psfgaoOut;
    v8 = SHParseDisplayName(pszName, pbc, a4, v5, psfgaoOut);
  }
  sub_1800E2310((__int64 *)&pbc);
  return (unsigned int)v8;
}
