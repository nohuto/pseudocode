/*
 * XREFs of ?get_ShouldRecreateTitleBar@ApplicationViewOperation@@UEAAJPEAE@Z @ 0x180091290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::get_ShouldRecreateTitleBar(
        ApplicationViewOperation *this,
        unsigned __int8 *value)
{
  *value = BYTE1(this->m_tabGroupId.Guid.Data1);
  return 0LL;
}
