/*
 * XREFs of sub_180230140 @ 0x180230140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180231BB0 @ 0x180231BB0 (sub_180231BB0.c)
 */

__int64 __fastcall sub_180230140(__int64 a1, UINT a2, char a3)
{
  BOOL v6; // eax
  HMENU v7; // rcx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( IsMenu(*(HMENU *)(a1 + 1216)) )
  {
    mii.cbSize = 80;
    memset(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 1;
    mii.fState = (a3 & 3) != 0 ? 3 : 0;
    v6 = (a3 & 3) == 0;
    if ( (a3 & 4) != 0 )
    {
      v7 = *(HMENU *)(a1 + 1216);
      mii.fState = a3 & 8 | ((a3 & 3) != 0 ? 3 : 0);
      sub_1800244D4(v7);
      v6 = 1;
    }
    if ( v6 )
      SetMenuItemInfoW(*(HMENU *)(a1 + 1216), a2, 0, &mii);
    if ( (*(_DWORD *)(a1 + 1228))-- == 1 )
      sub_180231BB0(*(_QWORD *)(a1 + 1232), (LPCWSTR)0x7F00);
  }
  return 0LL;
}
