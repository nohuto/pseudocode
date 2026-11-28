/*
 * XREFs of sub_180075940 @ 0x180075940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180072C54 @ 0x180072C54 (sub_180072C54.c)
 *     sub_180075864 @ 0x180075864 (sub_180075864.c)
 *     sub_180075904 @ 0x180075904 (sub_180075904.c)
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_18008B4EC @ 0x18008B4EC (sub_18008B4EC.c)
 *     sub_1800D5CD0 @ 0x1800D5CD0 (sub_1800D5CD0.c)
 */

__int64 __fastcall sub_180075940(IUnknown *punkSite, unsigned int a2)
{
  if ( a2 )
  {
    if ( (sub_180075864((__int64)punkSite) & 0x200) == 0 )
      SetWindowPos((HWND)punkSite[79].lpVtbl, 0LL, 0, 0, 0, 0, 0x43u);
    if ( a2 == 2 )
    {
      if ( ((__int64)punkSite[100].lpVtbl & 0x10000000) != 0 )
      {
        if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(punkSite[152].lpVtbl) )
          sub_180072C54((__int64)punkSite);
      }
      else
      {
        sub_180072C54((__int64)punkSite);
        if ( !punkSite[83].lpVtbl )
          LODWORD(punkSite[82].lpVtbl) = 0;
      }
    }
    sub_180075904((__int64)punkSite, a2);
    if ( ((__int64)punkSite[100].lpVtbl & 0x1000000) != 0 )
    {
      sub_18008B4EC(punkSite);
      LODWORD(punkSite[100].lpVtbl) &= ~0x1000000u;
    }
    sub_180075FD4(punkSite);
  }
  else
  {
    sub_1800D5CD0();
  }
  return 0LL;
}
