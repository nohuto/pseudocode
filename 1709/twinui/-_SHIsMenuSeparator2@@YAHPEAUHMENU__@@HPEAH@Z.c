/*
 * XREFs of ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x18030AC08
 * Callers:
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18030ACAC (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall _SHIsMenuSeparator2(HMENU hm, UINT i, int *pbIsNamed)
{
  int v3; // esi
  int *p_bLocal; // r14
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF
  int bLocal; // [rsp+90h] [rbp+18h] BYREF

  v3 = 0;
  mii.cbSize = 80;
  p_bLocal = &bLocal;
  if ( pbIsNamed )
    p_bLocal = pbIsNamed;
  *p_bLocal = 0;
  memset_0(&mii.fMask, 0, 0x4CuLL);
  mii.fMask = 18;
  if ( !GetMenuItemInfoW(hm, i, 1, &mii) || (mii.fType & 0x800) == 0 )
    return 0LL;
  if ( LOWORD(mii.wID) != 0xFFFF )
  {
    if ( mii.wID )
      v3 = 1;
  }
  *p_bLocal = v3;
  return 1LL;
}
