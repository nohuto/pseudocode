/*
 * XREFs of sub_1805125E8 @ 0x1805125E8
 * Callers:
 *     sub_18000480C @ 0x18000480C (sub_18000480C.c)
 *     sub_1804CA524 @ 0x1804CA524 (sub_1804CA524.c)
 * Callees:
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 */

__int64 __fastcall sub_1805125E8(HMENU a1, UINT item, HBITMAP *a3)
{
  int v6; // ebx
  MENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  v6 = sub_18001B05C(a3);
  if ( v6 >= 0 )
  {
    sub_1800244D4(a1);
    mii.hbmpItem = *a3;
    mii.cbSize = 80;
    mii.fMask = 128;
    SetMenuItemInfoW(a1, item, 0, &mii);
  }
  return (unsigned int)v6;
}
