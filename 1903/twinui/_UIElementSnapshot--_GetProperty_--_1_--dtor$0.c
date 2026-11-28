/*
 * XREFs of _UIElementSnapshot::_GetProperty_::_1_::dtor$0 @ 0x18024729C
 * Callers:
 *     <none>
 * Callees:
 *     ??1Variant@wil@@QEAA@XZ @ 0x1801559BC (--1Variant@wil@@QEAA@XZ.c)
 */

HRESULT __fastcall UIElementSnapshot::_GetProperty_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  HRESULT result; // eax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::Variant::~Variant(*(VARIANTARG **)(a2 + 72));
  }
  return result;
}
