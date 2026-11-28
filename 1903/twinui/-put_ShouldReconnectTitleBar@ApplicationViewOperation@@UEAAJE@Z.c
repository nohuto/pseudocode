/*
 * XREFs of ?put_ShouldReconnectTitleBar@ApplicationViewOperation@@UEAAJE@Z @ 0x18012D090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::put_ShouldReconnectTitleBar(
        ApplicationViewOperation *this,
        unsigned __int8 value)
{
  LOBYTE(this->m_tabGroupId.Guid.Data1) = value != 0;
  return 0LL;
}
