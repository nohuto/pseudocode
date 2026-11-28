/*
 * XREFs of ??1OPERATOR_CONNECTION_INFO@@QEAA@XZ @ 0x1801F6608
 * Callers:
 *     _COperator::_LoadAndGetContent_::_1_::dtor$18 @ 0x18025805F (_COperator--_LoadAndGetContent_--_1_--dtor$18.c)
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
