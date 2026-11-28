/*
 * XREFs of ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1804176E4
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18011EB6C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     _lambda_7f891267008f91857a71cd52d09bf81e_::operator() @ 0x1801208A0 (_lambda_7f891267008f91857a71cd52d09bf81e_--operator().c)
 *     _lambda_61f6224c0980ca8388a5a985b192704f_::operator() @ 0x180194228 (_lambda_61f6224c0980ca8388a5a985b192704f_--operator().c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x180459828 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1800A2310 (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

void __fastcall CExecuteItem::CExecuteItem(CExecuteItem *this, IShellItem *pItem)
{
  SHCreateShellItemArrayFromShellItem(pItem, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&this->_pItems);
  CExecuteItem::_InitMembers(this);
}
