/*
 * XREFs of sub_18009445C @ 0x18009445C
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     sub_1803F1760 @ 0x1803F1760 (sub_1803F1760.c)
 * Callees:
 *     sub_1800944D4 @ 0x1800944D4 (sub_1800944D4.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1803F14FC @ 0x1803F14FC (sub_1803F14FC.c)
 *     sub_1803F2564 @ 0x1803F2564 (sub_1803F2564.c)
 */

void __fastcall sub_18009445C(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax

  v2 = a2;
  if ( !*(_DWORD *)(a1 + 16) || !*(_DWORD *)(a1 + 20) )
  {
    *(_DWORD *)(a1 + 16) = 1;
    v4 = sub_1800944D4(
           a1,
           a2,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"StoreAppsOnTaskbar");
    v6 = *(unsigned int *)(a1 + 16);
    v7 = v4;
    *(_DWORD *)(a1 + 20) = v4;
    if ( !(_DWORD)v6 || !v4 )
    {
      if ( v2 == 1 )
      {
        *(_DWORD *)(a1 + 16) = sub_1803F2564(v6, L"GoToDesktopOnSignIn");
        *(_DWORD *)(a1 + 20) = sub_1803F2564(v8, L"ShowWindowsStoreAppsOnTaskbar");
        v9 = *(_DWORD *)(a1 + 16);
      }
      else
      {
        v9 = v6;
        if ( !v2 && (_DWORD)v6 == 1 && !v7 )
          *(_DWORD *)(a1 + 20) = 1;
      }
      if ( !v9 || (v10 = *(_DWORD *)(a1 + 20)) == 0 )
      {
        if ( (unsigned __int8)sub_1803F14FC(1LL) )
        {
          v6 = 2LL;
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 2;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 2;
            v10 = 2;
          }
        }
        else
        {
          if ( !*(_DWORD *)(a1 + 16) )
            *(_DWORD *)(a1 + 16) = 1;
          v10 = *(_DWORD *)(a1 + 20);
          if ( !v10 )
          {
            *(_DWORD *)(a1 + 20) = 1;
            v10 = 1;
          }
        }
      }
      if ( v7 != v10 )
        sub_1800C9634(
          -2147483647LL,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"StoreAppsOnTaskbar",
          v10 == 1);
      if ( !(unsigned int)sub_1800944D4(
                            v6,
                            v5,
                            L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing",
                            L"TabsStickyMode") )
        sub_1800C9634(-2147483647LL, L"Software\\Microsoft\\Internet Explorer\\TabbedBrowsing", L"TabsStickyMode", 1LL);
    }
  }
}
