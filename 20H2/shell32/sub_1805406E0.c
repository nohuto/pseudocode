/*
 * XREFs of sub_1805406E0 @ 0x1805406E0
 * Callers:
 *     sub_180533930 @ 0x180533930 (sub_180533930.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HMENU __fastcall sub_1805406E0(__int64 a1)
{
  HMENU v2; // rax
  HMENU v3; // rbx
  int v4; // ecx
  int v5; // eax
  _WORD *v6; // rax
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  v2 = (HMENU)SHLoadMenuPopup(hInstance, 500LL);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(a1 + 368) & 0x18000000;
    mii.cbSize = 80;
    mii.fMask = 1;
    mii.fState = 8;
    SetMenuItemInfoW(v2, (v4 != 0x10000000) + 1, 0, &mii);
    v5 = *(_DWORD *)(a1 + 368);
    if ( (v5 & 1) == 0 )
    {
      SetMenuItemInfoW(v3, 4u, 0, &mii);
      v5 = *(_DWORD *)(a1 + 368);
    }
    if ( (v5 & 0x20) == 0 || (v6 = *(_WORD **)(a1 + 208)) == 0LL || !*v6 )
      DeleteMenu(v3, 6u, 0);
  }
  return v3;
}
