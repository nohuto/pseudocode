/*
 * XREFs of ??_E?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@MEAAPEAXI@Z @ 0x1804D5050
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
