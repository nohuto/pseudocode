/*
 * XREFs of ?get_TabGroupId@ApplicationViewOperation@@UEAAJPEAUShellTabGroupId@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1800912B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::get_TabGroupId(
        ApplicationViewOperation *this,
        Windows::Internal::ComposableShell::Tabs::ShellTabGroupId *value)
{
  __int64 result; // rax

  result = 0LL;
  *value = *(Windows::Internal::ComposableShell::Tabs::ShellTabGroupId *)&this->m_sizeHint.cx;
  return result;
}
