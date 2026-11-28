/*
 * XREFs of ?put_TabGroupId@ApplicationViewOperation@@UEAAJUShellTabGroupId@Tabs@ComposableShell@Internal@Windows@@@Z @ 0x1800912D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::put_TabGroupId(
        ApplicationViewOperation *this,
        Windows::Internal::ComposableShell::Tabs::ShellTabGroupId *value)
{
  __int64 result; // rax

  result = 0LL;
  *(Windows::Internal::ComposableShell::Tabs::ShellTabGroupId *)&this->m_sizeHint.cx = *value;
  return result;
}
