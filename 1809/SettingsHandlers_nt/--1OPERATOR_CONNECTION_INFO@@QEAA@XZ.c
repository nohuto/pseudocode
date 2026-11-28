/*
 * XREFs of ??1OPERATOR_CONNECTION_INFO@@QEAA@XZ @ 0x180230860
 * Callers:
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180233068 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     _COperator::_LoadAndGetContent_::_1_::dtor$18 @ 0x180234008 (_COperator--_LoadAndGetContent_--_1_--dtor$18.c)
 * Callees:
 *     <none>
 */

void __fastcall OPERATOR_CONNECTION_INFO::~OPERATOR_CONNECTION_INFO(BSTR *this)
{
  SysFreeString(this[6]);
  SysFreeString(this[5]);
  SysFreeString(this[3]);
  SysFreeString(this[2]);
  SysFreeString(this[1]);
  SysFreeString(*this);
}
