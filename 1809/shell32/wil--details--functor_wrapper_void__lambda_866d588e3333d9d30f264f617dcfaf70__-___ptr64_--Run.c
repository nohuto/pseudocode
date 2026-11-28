/*
 * XREFs of wil::details::functor_wrapper_void__lambda_866d588e3333d9d30f264f617dcfaf70__&___ptr64_::Run @ 0x18054DF80
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18009C3B4 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_866d588e3333d9d30f264f617dcfaf70______ptr64_::Run(
        __int64 a1)
{
  HWND **v1; // rbx
  char v2; // al

  v1 = *(HWND ***)(a1 + 8);
  SetDarkModeForWindows::AllowDarkModeForWindow((SetDarkModeForWindows *)(*v1 + 28), *v1[1], 1);
  SetWindowTheme(*v1[1], L"Explorer", 0LL);
  v2 = ShouldAppsUseDarkMode();
  SendMessageW(*v1[1], 0x31Au, -(__int64)(v2 != 0) - 3, 3LL);
  return 0LL;
}
