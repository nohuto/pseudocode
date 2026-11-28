/*
 * XREFs of sub_180514384 @ 0x180514384
 * Callers:
 *     sub_180513AC0 @ 0x180513AC0 (sub_180513AC0.c)
 *     sub_180514384 @ 0x180514384 (sub_180514384.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180514384 @ 0x180514384 (sub_180514384.c)
 */

int __fastcall sub_180514384(__int64 a1, HMENU a2)
{
  int result; // eax
  UINT v5; // ebx
  __int64 v6; // rax
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  result = GetMenuItemCount(a2);
  v5 = result;
  while ( (--v5 & 0x80000000) == 0 )
  {
    memset(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 6;
    result = GetMenuItemInfoW(a2, v5, 1, &mii);
    if ( result )
    {
      if ( mii.wID == -1 )
      {
LABEL_6:
        if ( mii.hSubMenu )
          result = sub_180514384(a1, mii.hSubMenu);
      }
      else
      {
        v6 = *(unsigned int *)(a1 + 836);
        if ( (unsigned int)v6 < 0xC8 )
        {
          *(_DWORD *)(a1 + 4 * v6 + 36) = mii.wID;
          mii.wID = ++*(_DWORD *)(a1 + 836);
          result = SetMenuItemInfoW(a2, v5, 1, &mii);
          goto LABEL_6;
        }
        result = DeleteMenu(a2, v5, 0x400u);
      }
    }
  }
  return result;
}
