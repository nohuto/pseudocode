/*
 * XREFs of sub_18047E5E4 @ 0x18047E5E4
 * Callers:
 *     sub_18047E7D0 @ 0x18047E7D0 (sub_18047E7D0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18047E5E4(__int64 a1, const WCHAR *a2, __int64 a3, const WCHAR *a4)
{
  int cchCount2; // ebx
  LCID ThreadLocale; // eax

  cchCount2 = lstrlenW(a2);
  if ( cchCount2 > lstrlenW(a4) )
  {
    return 0;
  }
  else
  {
    ThreadLocale = GetThreadLocale();
    return CompareStringW(ThreadLocale, 1u, a4, cchCount2, a2, cchCount2) == 2;
  }
}
