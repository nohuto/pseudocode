/*
 * XREFs of sub_180514154 @ 0x180514154
 * Callers:
 *     sub_180513190 @ 0x180513190 (sub_180513190.c)
 *     sub_180514154 @ 0x180514154 (sub_180514154.c)
 * Callees:
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180514154 @ 0x180514154 (sub_180514154.c)
 */

signed int __fastcall sub_180514154(__int64 a1, HMENU a2, unsigned int a3)
{
  signed int result; // eax
  UINT v7; // ebx
  UINT wID; // ecx
  int v9; // edx
  __int64 v10; // r8
  int v11; // r9d
  tagMENUITEMINFOW mii; // [rsp+20h] [rbp-58h] BYREF

  result = GetMenuItemCount(a2);
  v7 = result;
  while ( (--v7 & 0x80000000) == 0 )
  {
    mii.cbSize = 80;
    memset(&mii.fMask, 0, 0x4CuLL);
    mii.fMask = 6;
    result = GetMenuItemInfoW(a2, v7, 1, &mii);
    if ( result )
    {
      wID = mii.wID;
      if ( mii.wID != -1 )
      {
        v9 = -2147467259;
        if ( a3 )
        {
          if ( mii.wID && mii.wID <= *(_DWORD *)(a1 + 836) )
          {
            v9 = 0;
            result = *(_DWORD *)(a1 + 4LL * (mii.wID - 1) + 36);
            mii.wID = result;
          }
        }
        else
        {
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= *(_DWORD *)(a1 + 836) )
              break;
            v11 = *(_DWORD *)(a1 + 4 * v10 + 36);
            if ( v11 == wID )
              mii.wID = v10 + 1;
            result = 0;
            if ( v11 != wID )
              result = v9;
            v10 = (unsigned int)(v10 + 1);
            v9 = result;
          }
          while ( result < 0 );
        }
        if ( v9 >= 0 )
          result = SetMenuItemInfoW(a2, v7, 1, &mii);
      }
      if ( mii.hSubMenu )
        result = sub_180514154(a1, mii.hSubMenu, a3);
    }
  }
  return result;
}
