/*
 * XREFs of SHELL32_244 @ 0x1800CD140
 * Callers:
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 * Callees:
 *     <none>
 */

void __fastcall SHELL32_244(__int64 a1, const WCHAR *a2)
{
  if ( !a1 && !a2
    || a2 && (!StrCmpICW(L"Policy", a2) || !StrCmpICW(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies", a2)) )
  {
    SHCORE_131(5LL);
  }
}
