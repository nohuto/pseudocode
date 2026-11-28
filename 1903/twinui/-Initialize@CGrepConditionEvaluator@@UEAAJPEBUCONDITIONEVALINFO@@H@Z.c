/*
 * XREFs of ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318E60
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180318130 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318C20 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall CGrepConditionEvaluator::Initialize(
        CGrepConditionEvaluator *this,
        const CONDITIONEVALINFO *pci,
        int fWantMatchProps)
{
  int v5; // esi

  v5 = CConditionEvaluator::Initialize(this, pci, fWantMatchProps);
  if ( v5 >= 0 )
  {
    IUnknown_Set((IUnknown **)&this->_pqc, (IUnknown *)pci->pqc);
    this->_fShouldSearchGrepFullText = pci->fShouldSearchGrepFullText;
    this->_fGrepFullTextAllowedButTurnedOff = pci->fGrepFullTextAllowedButTurnedOff;
    this->_pConditionBitsetCache = pci->pConditionBitsetCache;
  }
  return (unsigned int)v5;
}
