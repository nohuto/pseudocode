/*
 * XREFs of sub_1800C5558 @ 0x1800C5558
 * Callers:
 *     sub_1800C54E0 @ 0x1800C54E0 (sub_1800C54E0.c)
 * Callees:
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     sub_1800BC178 @ 0x1800BC178 (sub_1800BC178.c)
 */

void __fastcall sub_1800C5558(IUnknown *punkSite, __int64 a2, const WCHAR *a3)
{
  int v6; // r8d

  if ( !a3 )
    goto LABEL_10;
  if ( !StrCmpICW(a3, L"RefreshDesktop") )
  {
    sub_1800BC178(punkSite, 0LL, v6);
    return;
  }
  if ( StrCmpICW(a3, L"BufferedRefresh") )
  {
LABEL_10:
    if ( (unsigned __int64)(a2 - 20) <= 1 || a2 == 4161 )
      sub_1800883AC((__int64)punkSite);
  }
  else if ( ((__int64)punkSite[100].lpVtbl & 0x8000) == 0 )
  {
    SetTimer((HWND)punkSite[79].lpVtbl, 1uLL, 0x1388u, 0LL);
    LODWORD(punkSite[100].lpVtbl) |= 0x8000u;
  }
}
