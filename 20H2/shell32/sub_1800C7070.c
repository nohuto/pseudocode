/*
 * XREFs of sub_1800C7070 @ 0x1800C7070
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800B3CD0 @ 0x1800B3CD0 (sub_1800B3CD0.c)
 *     sub_1800B89A0 @ 0x1800B89A0 (sub_1800B89A0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1800C7070(int a1, const WCHAR *a2)
{
  char v2; // bl

  v2 = 0;
  if ( a1 == 26 && a2 && CompareStringOrdinal(a2, -1, L"ImmersiveColorSet", -1, 1) == 2 )
  {
    UxTheme_104();
    v2 = 1;
  }
  UxTheme_106(1LL);
  return v2;
}
