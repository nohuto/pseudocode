/*
 * XREFs of sub_1805768B4 @ 0x1805768B4
 * Callers:
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180576A60 @ 0x180576A60 (sub_180576A60.c)
 */

char __fastcall sub_1805768B4(HMENU hmenu, HWND hWnd)
{
  UINT i; // edi
  signed int v5; // ebx
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  for ( i = 0; ; ++i )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 290;
    if ( GetMenuItemInfoW(hmenu, i, 1, &mii) )
      break;
    v5 = sub_180036360();
    if ( v5 >= 0 )
      goto LABEL_5;
LABEL_8:
    if ( v5 < 0 )
      return 1;
  }
  v5 = 0;
LABEL_5:
  if ( (mii.fType & 0x100) == 0 || mii.dwItemData && sub_180576A60(hWnd) )
    goto LABEL_8;
  return 0;
}
