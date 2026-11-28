/*
 * XREFs of sub_180003158 @ 0x180003158
 * Callers:
 *     sub_180002BE0 @ 0x180002BE0 (sub_180002BE0.c)
 *     sub_180002FE0 @ 0x180002FE0 (sub_180002FE0.c)
 *     sub_1800030B0 @ 0x1800030B0 (sub_1800030B0.c)
 *     sub_180436020 @ 0x180436020 (sub_180436020.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

void __fastcall sub_180003158(_BYTE *a1, int a2, int a3, UINT a4, UINT a5, UINT a6, __int64 a7, __int64 a8)
{
  UINT v8; // r15d
  UINT v13; // edx
  UINT v14; // eax
  HMENU v15; // rcx
  UINT v16; // edx
  UINT v17; // eax
  HMENU v18; // rcx
  UINT v19; // edx
  HMENU v20; // rcx
  MENUITEMINFOW mi; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  v8 = 0;
  if ( a8 )
  {
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 80;
    mi.dwTypeData = Buffer;
    *(_QWORD *)&mi.fMask = 51LL;
    if ( (a2 & 1) != 0 && (*a1 & 1) == 0 )
    {
      LoadStringW(hInstance, a4 + 29696, Buffer, 128);
      v13 = *(_DWORD *)(a8 + 8);
      v14 = 0;
      mi.wID = a4;
      mi.dwItemData = 1LL;
      if ( a3 == 1 )
        v14 = 4096;
      v15 = *(HMENU *)a8;
      mi.fState = v14;
      InsertMenuItemW(v15, v13, 1, &mi);
      ++*(_DWORD *)(a8 + 8);
      ++*(_DWORD *)(a8 + 12);
      ++*(_DWORD *)(a8 + 16);
    }
    if ( (a2 & 2) != 0 && (*a1 & 2) == 0 )
    {
      LoadStringW(hInstance, a5 + 29696, Buffer, 128);
      v16 = *(_DWORD *)(a8 + 12);
      v17 = 0;
      mi.wID = a5;
      mi.dwItemData = 2LL;
      if ( a3 == 2 )
        v17 = 4096;
      v18 = *(HMENU *)a8;
      mi.fState = v17;
      InsertMenuItemW(v18, v16, 1, &mi);
      ++*(_DWORD *)(a8 + 12);
      ++*(_DWORD *)(a8 + 16);
    }
    if ( (a2 & 4) != 0 && (*a1 & 4) == 0 )
    {
      LoadStringW(hInstance, a6 + 29696, Buffer, 128);
      v19 = *(_DWORD *)(a8 + 16);
      v20 = *(HMENU *)a8;
      mi.wID = a6;
      mi.dwItemData = 4LL;
      if ( a3 == 4 )
        v8 = 4096;
      mi.fState = v8;
      InsertMenuItemW(v20, v19, 1, &mi);
      ++*(_DWORD *)(a8 + 16);
    }
  }
  *(_DWORD *)a1 |= a2;
}
