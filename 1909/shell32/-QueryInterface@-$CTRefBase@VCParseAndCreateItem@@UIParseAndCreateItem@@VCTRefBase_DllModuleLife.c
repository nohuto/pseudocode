/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003D940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
        void *a1,
        const IID *a2,
        void **a3)
{
  *a3 = 0LL;
  return QISearch(
           a1,
           (LPCQITAB)&`CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface'::`2'::qit,
           a2,
           a3);
}
