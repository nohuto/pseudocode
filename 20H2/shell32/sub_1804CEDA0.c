/*
 * XREFs of sub_1804CEDA0 @ 0x1804CEDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1804CEDA0(__int64 a1, LPENUMOLEVERB *a2)
{
  if ( a2 )
    return OleRegEnumVerbs((const IID *const)&xmmword_180602180, a2);
  else
    return -2147467261;
}
