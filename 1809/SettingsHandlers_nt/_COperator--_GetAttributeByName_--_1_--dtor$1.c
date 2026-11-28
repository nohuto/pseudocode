/*
 * XREFs of _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x180231CAD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperator::_GetAttributeByName_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wil::Variant::~Variant((VARIANTARG *)(a2 + 40));
}
