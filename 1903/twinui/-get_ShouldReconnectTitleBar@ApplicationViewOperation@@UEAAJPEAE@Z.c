/*
 * XREFs of ?get_ShouldReconnectTitleBar@ApplicationViewOperation@@UEAAJPEAE@Z @ 0x180091270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::get_ShouldReconnectTitleBar(
        ApplicationViewOperation *this,
        unsigned __int8 *value)
{
  *value = this->m_tabGroupId.Guid.Data1;
  return 0LL;
}
