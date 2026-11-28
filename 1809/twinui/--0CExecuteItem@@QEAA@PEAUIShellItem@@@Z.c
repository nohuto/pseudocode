/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803F3770
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1800FCE9C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1800FF7A4 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x180174320 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x1801BD17C (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x18043F3A0 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F4228 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
