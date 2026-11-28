/*
 * XREFs of sub_18029DF40 @ 0x18029DF40
 * Callers:
 *     sub_180131160 @ 0x180131160 (sub_180131160.c)
 *     sub_180131170 @ 0x180131170 (sub_180131170.c)
 *     sub_180131180 @ 0x180131180 (sub_180131180.c)
 *     sub_180131190 @ 0x180131190 (sub_180131190.c)
 *     sub_1801311A0 @ 0x1801311A0 (sub_1801311A0.c)
 *     sub_1801311B0 @ 0x1801311B0 (sub_1801311B0.c)
 *     sub_1801311C0 @ 0x1801311C0 (sub_1801311C0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18029DF40(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
