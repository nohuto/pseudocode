/*
 * XREFs of sub_18029DF70 @ 0x18029DF70
 * Callers:
 *     sub_1801311D0 @ 0x1801311D0 (sub_1801311D0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18029DF70(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
