/*
 * XREFs of sub_1801FBF64 @ 0x1801FBF64
 * Callers:
 *     sub_1801FC1B0 @ 0x1801FC1B0 (sub_1801FC1B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801E5690 @ 0x1801E5690 (sub_1801E5690.c)
 *     sub_1801EC140 @ 0x1801EC140 (sub_1801EC140.c)
 *     sub_1801F4034 @ 0x1801F4034 (sub_1801F4034.c)
 *     sub_1801F7748 @ 0x1801F7748 (sub_1801F7748.c)
 *     sub_1801FA150 @ 0x1801FA150 (sub_1801FA150.c)
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_180201010 @ 0x180201010 (sub_180201010.c)
 */

__int64 __fastcall sub_1801FBF64(__int64 a1, HMENU a2)
{
  __int64 v2; // rbp
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // r8
  HMENU hSubMenu; // rbx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v12[4]; // [rsp+30h] [rbp-88h] BYREF
  tagMENUITEMINFOW mii; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+90h] [rbp-28h] BYREF

  v2 = a1 + 400;
  v5 = 0;
  if ( (unsigned int)sub_1801E5690(a1 + 400) )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(a2, 0x7001u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      sub_1801F7748(v6, mii.hSubMenu, v7, 31490);
      sub_1801F4034(a1, hSubMenu, v9, 31492);
      if ( (unsigned int)sub_1801EC140(v2) )
      {
        v12[0] = 1;
        if ( (int)sub_1801FA150(a1, (__int64)&v14, v12) >= 0 && v14 != -31493 )
          CheckMenuRadioItem(hSubMenu, 0x7B04u, 0x7BFFu, v14 + 31492, 8u);
        EnableMenuItem(hSubMenu, 0x7B00u, 0);
        EnableMenuItem(hSubMenu, 0x7B01u, 0);
        LOBYTE(v5) = v12[0] != 1;
        CheckMenuRadioItem(hSubMenu, 0x7B00u, 0x7B01u, v5 + 31488, 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7B00u, 1u);
        EnableMenuItem(hSubMenu, 0x7B01u, 1u);
        sub_180201010(v10, hSubMenu);
      }
      if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
      {
        DeleteMenu(hSubMenu, 0x7B02u, 0);
        DeleteMenu(hSubMenu, 0x7B00u, 0);
        DeleteMenu(hSubMenu, 0x7B01u, 0);
      }
      sub_1801FFD24(hSubMenu);
    }
  }
  else
  {
    EnableMenuItem(a2, 0x7001u, 1u);
  }
  return 1LL;
}
