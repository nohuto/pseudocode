/*
 * XREFs of ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180039BF0
 * Callers:
 *     ?_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z @ 0x180038090 (-_ILCloneInterruptID@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU1@PEAHPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18003AB70 (-CreateInstance@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800721BC (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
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
