/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803B0CD4
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1800A842C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1800AAEE4 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::operator() @ 0x180120960 (_lambda_209598155c50607f51ba742ec2ad40fc_--operator().c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x180168858 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803F36E0 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803B16A8 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

CExecuteItem *__fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *psi)
{
  SHCreateShellItemArrayFromShellItem(psi, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 21);
  CExecuteItem::_InitMembers(this);
  return this;
}
