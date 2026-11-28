/*
 * XREFs of ??1CConditionEvaluator@@UEAA@XZ @ 0x180313270
 * Callers:
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x1803134D8 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x180313900 (--_ECConditionEvaluator@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

void __fastcall CConditionEvaluator::~CConditionEvaluator(CConditionEvaluator *this)
{
  IPropertyStore *pps; // rcx
  IPropertyInfoProvider *ppip; // rcx
  IPropertyChangeArray *pPropArray; // rcx
  _DPA *m_hdpa; // rcx
  _DPA *v6; // rcx

  this->__vftable = (CConditionEvaluator_vtbl *)CConditionEvaluator::`vftable';
  pps = this->_pps;
  this->_pps = 0LL;
  if ( pps )
    pps->Release(pps);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pc);
  ppip = this->_ppip;
  this->_ppip = 0LL;
  if ( ppip )
    ppip->Release(ppip);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_psi);
  pPropArray = this->_pPropArray;
  this->_pPropArray = 0LL;
  if ( pPropArray )
    pPropArray->Release(pPropArray);
  m_hdpa = this->_dpaDeferredFullTextConditions.m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(m_hdpa, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
    this->_dpaDeferredFullTextConditions.m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->_dpaDeferredFullTextConditions.m_hdpa = 0LL;
  }
  v6 = this->_dpaDeferredConditions.m_hdpa;
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
    this->_dpaDeferredConditions.m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->_dpaDeferredConditions.m_hdpa = 0LL;
  }
}
