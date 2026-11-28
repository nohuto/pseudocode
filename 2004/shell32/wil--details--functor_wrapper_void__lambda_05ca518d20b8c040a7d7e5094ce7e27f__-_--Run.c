/*
 * XREFs of wil::details::functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__&_::Run @ 0x1805823F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800D70B0 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f____::Run(__int64 a1)
{
  HWND **v1; // rbx
  __int64 v2; // rcx
  char v3; // al

  v1 = *(HWND ***)(a1 + 8);
  SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*v1 + 28), *v1[1], 1);
  SetWindowTheme(*v1[1], L"Explorer", 0LL);
  v3 = ShouldAppsUseDarkMode(v2);
  SendMessageW(*v1[1], 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
  return 0LL;
}
