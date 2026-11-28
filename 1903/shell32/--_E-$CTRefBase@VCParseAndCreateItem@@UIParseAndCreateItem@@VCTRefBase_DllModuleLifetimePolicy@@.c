/*
 * XREFs of ??_E?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@MEAAPEAXI@Z @ 0x180207A80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
