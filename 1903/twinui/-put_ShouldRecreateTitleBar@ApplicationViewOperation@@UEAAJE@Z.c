/*
 * XREFs of ?put_ShouldRecreateTitleBar@ApplicationViewOperation@@UEAAJE@Z @ 0x18012D0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::put_ShouldRecreateTitleBar(
        ApplicationViewOperation *this,
        unsigned __int8 value)
{
  BYTE1(this->m_tabGroupId.Guid.Data1) = value != 0;
  return 0LL;
}
