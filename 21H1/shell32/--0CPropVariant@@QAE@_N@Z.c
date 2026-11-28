/*
 * XREFs of ??0CPropVariant@@QAE@_N@Z @ 0x698B0155
 * Callers:
 *     ?_SaveExpandedState@CProperTreeHost@@AAEJXZ @ 0x698CB0FC (-_SaveExpandedState@CProperTreeHost@@AAEJXZ.c)
 *     ?v_GetValue@CPinPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x69BB1600 (-v_GetValue@CPinPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z @ 0x69BE61E5 (-_CopyPropertyIfPresent@@YGJABU_tagpropertykey@@GPAUIPropertyStore@@1_N@Z.c)
 *     _SetLocationDefaultSaveProperty@16 @ 0x69CA5CDD (_SetLocationDefaultSaveProperty@16.c)
 * Callees:
 *     <none>
 */

CPropVariant *__thiscall CPropVariant::CPropVariant(CPropVariant *this, bool a2)
{
  *(_WORD *)this = 11;
  *((_WORD *)this + 4) = !a2 - 1;
  return this;
}
