/*
 * XREFs of ??1OPERATOR_TRUSTED_CERTIFICATE@@QEAA@XZ @ 0x1801F4D7C
 * Callers:
 *     _COperator::_LoadAndGetContent_::_1_::dtor$26 @ 0x180256634 (_COperator--_LoadAndGetContent_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

void __fastcall OPERATOR_TRUSTED_CERTIFICATE::~OPERATOR_TRUSTED_CERTIFICATE(BSTR *this)
{
  SysFreeString(this[1]);
  SysFreeString(*this);
}
