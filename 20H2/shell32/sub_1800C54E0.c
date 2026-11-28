/*
 * XREFs of sub_1800C54E0 @ 0x1800C54E0
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 *     sub_1800C5558 @ 0x1800C5558 (sub_1800C5558.c)
 *     sub_180108508 @ 0x180108508 (sub_180108508.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E90C4 @ 0x1801E90C4 (sub_1801E90C4.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall sub_1800C54E0(IUnknown *punkSite, __int64 a2, const WCHAR *a3)
{
  int v5; // r8d
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct IUnknownVtbl *lpVtbl; // r8
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct IUnknownVtbl *v13; // r8
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+20h] [rbp-58h]
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-40h] BYREF
  void (__fastcall ***v19)(_QWORD, const IID *, IUnknown *); // [rsp+40h] [rbp-38h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      sub_1800BC178(punkSite, 0LL, v5);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      sub_18008D094((__int64)punkSite, 0, 0);
      if ( punkSite[134].lpVtbl )
      {
        v19 = 0LL;
        if ( (int)sub_1801E90C4(punkSite[91].lpVtbl, &v19) >= 0 )
        {
          v18 = 0LL;
          CoTaskMemFree(0LL);
          lpVtbl = punkSite[134].lpVtbl;
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)&lpVtbl->QueryInterface + v10) );
          if ( (int)sub_180062A10(v7, v6, (const WCHAR *)lpVtbl, v10, v15, (char **)&v18) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v13 = punkSite[136].lpVtbl;
            do
              ++v9;
            while ( *((_WORD *)&v13->QueryInterface + v9) );
            if ( (int)sub_180062A10(v12, v11, (const WCHAR *)v13, v9, v16, (char **)&pv) >= 0 )
            {
              v14 = sub_180108508(punkSite, v18, pv, 1LL);
              LODWORD(punkSite[110].lpVtbl) = 0;
              if ( v14 >= 0 )
              {
                sub_180071A98((__int64 *)&punkSite[91]);
                (**v19)(v19, &stru_1805F46A0, punkSite + 91);
                sub_1802000D0(punkSite);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v18);
        }
        sub_180005630((__int64 *)&v19);
      }
    }
  }
  if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
    sub_1800C5558(punkSite);
}
