/*
 * XREFs of sub_1803B77C0 @ 0x1803B77C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 *     sub_1800E1D4C @ 0x1800E1D4C (sub_1800E1D4C.c)
 *     sub_1800E3FC0 @ 0x1800E3FC0 (sub_1800E3FC0.c)
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18022F95C @ 0x18022F95C (sub_18022F95C.c)
 *     SHELL32_702 @ 0x1802325F0 (SHELL32_702.c)
 *     sub_18023D65C @ 0x18023D65C (sub_18023D65C.c)
 *     sub_18050EBB8 @ 0x18050EBB8 (sub_18050EBB8.c)
 */

__int64 __fastcall sub_1803B77C0(__int64 a1, __int64 a2, HWND a3, __int64 a4, unsigned int a5, WCHAR *a6, __int64 a7)
{
  int v7; // ebx
  unsigned int *v10; // rax
  __int64 v11; // rcx
  unsigned int *v12; // r14
  signed int i; // edi
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rax
  int v16; // esi
  HMENU v17; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-4C8h] BYREF
  STGMEDIUM v20; // [rsp+80h] [rbp-478h] BYREF
  char uID[1056]; // [rsp+A0h] [rbp-458h] BYREF

  v7 = 0;
  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    SHELL32_702(hInstance, 360, 0, a7);
    if ( ((unsigned __int16)a6 & 0x100) != 0 || (unsigned int)sub_180106690() )
    {
      if ( *(_QWORD *)(a1 + 72) || (int)sub_18001B05C((_QWORD *)(a1 + 72)) >= 0 )
      {
        memset(&mii, 0, sizeof(mii));
        v17 = *(HMENU *)a7;
        mii.hbmpItem = *(HBITMAP *)(a1 + 72);
        mii.cbSize = 80;
        mii.fMask = 128;
        if ( SetMenuItemInfoW(v17, v16 + 32, 0, &mii) )
          sub_1800244D4(*(HMENU *)a7);
      }
    }
    else
    {
      DeleteMenu(*(HMENU *)a7, v16 + 32, 0);
    }
    if ( ((unsigned __int8)a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    v10 = (unsigned int *)sub_18050EBB8(a4, &v20);
    v12 = v10;
    if ( v10 )
    {
      for ( i = *v10 - 1; i >= 0; --i )
      {
        v14 = (unsigned __int16 *)sub_180005DC4(v12, i);
        v15 = sub_1800E1D4C(v14);
        if ( v15 )
        {
          if ( a6 == (WCHAR *)25 || a6 == (WCHAR *)32 )
          {
            v7 = sub_1800E3FC0((__int64)v15, 0LL, uID, 0x20Bu);
            if ( v7 >= 0 )
            {
              sub_18023D65C((unsigned __int64)uID, a3, a6 == (WCHAR *)32);
              v7 = 0;
            }
          }
          else
          {
            v7 = 1;
          }
        }
        else
        {
          v7 = -2147467259;
        }
      }
      sub_180005D84(v11, &v20);
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)sub_18022F95C(a1, a5, a6, (WCHAR *)a7, (__int64)&off_1805D66C0);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)v7;
}
