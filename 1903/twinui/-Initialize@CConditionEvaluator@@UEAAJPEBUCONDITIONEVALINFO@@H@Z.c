/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318C20
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180318E60 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x180167A4C (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x1803179FC (-GetSystemNormalization@@YAKXZ.c)
 *     GetEvalStateEx @ 0x18032060C (GetEvalStateEx.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const CONDITIONEVALINFO *pci,
        int fWantMatchProps)
{
  ICondition *pc; // rcx
  HRESULT result; // eax
  ICondition *v8; // rcx
  int v9; // edi
  char SystemNormalization; // al
  int v11; // ecx
  unsigned int v12; // eax
  TRIBIT tbStartMenuCondition; // [rsp+48h] [rbp+10h] BYREF

  pc = pci->pc;
  if ( pc )
  {
    if ( pci->fConditionIsMutable )
    {
      IUnknown_Set(&this->_pc, pci->pc);
    }
    else
    {
      result = pc->Clone(pc, &this->_pc);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set(&this->_pps, pci->pps);
  IUnknown_Set(&this->_ppip, pci->ppip);
  IUnknown_Set(&this->_psi, pci->psi);
  v8 = this->_pc;
  this->_fFormat = pci->fFormat;
  this->_fForceFormat = pci->fForceFormat;
  if ( GetEvalStateEx(v8, L"StartMenuCondition", &tbStartMenuCondition) < 0
    || (v9 = 1, tbStartMenuCondition != TRIBIT_TRUE) )
  {
    v9 = 0;
  }
  SystemNormalization = GetSystemNormalization();
  v11 = ~SystemNormalization & 2 | 0x8030001;
  v12 = ~SystemNormalization & 2 | 0x30001;
  if ( !v9 )
    v12 = v11;
  this->_dwNlsFlags = v12;
  if ( !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(&this->_dpaDeferredConditions, 8)
    || !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(&this->_dpaDeferredFullTextConditions, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( fWantMatchProps )
    return PSCreatePropertyChangeArray(
             0LL,
             0LL,
             0LL,
             0,
             &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
             (void **)&this->_pPropArray);
  return result;
}
