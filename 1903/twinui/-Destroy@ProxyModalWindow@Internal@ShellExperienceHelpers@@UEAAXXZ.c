/*
 * XREFs of ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1802CA970
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180182C58 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::Destroy(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this)
{
  const char *v1; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !PostMessageW(*(HWND *)&this[-1].m_WM_CLEANUP, (UINT)this->m_modalWindow, 0LL, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x74u,
      "shell\\twinui\\experiencemanagers\\inc\\modalwindowhelpers.h",
      v1);
}
