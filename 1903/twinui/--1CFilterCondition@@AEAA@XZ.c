/*
 * XREFs of ??1CFilterCondition@@AEAA@XZ @ 0x180166CAC
 * Callers:
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180168FD0 (-Release@CFilterCondition@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DllRelease @ 0x180111898 (DllRelease.c)
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

void __fastcall CFilterCondition::~CFilterCondition(CFilterCondition *this)
{
  _DPA *m_hdpa; // rcx
  _DPA *v3; // rcx

  this->IFilterCondition::IPersistStream::IPersist::IUnknown::__vftable = (CFilterCondition_vtbl *)CFilterCondition::`vftable'{for `IFilterCondition'};
  this->IObjectCollection::IObjectArray::IUnknown::__vftable = (IObjectCollection_vtbl *)CFilterCondition::`vftable'{for `IObjectCollection'};
  m_hdpa = this->_dpaFilters.m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(m_hdpa, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
    this->_dpaFilters.m_hdpa = 0LL;
  }
  SysFreeString(this->_bstrName);
  SysFreeString(this->_bstrNameInFolder);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_pc);
  DllRelease();
  v3 = this->_dpaFilters.m_hdpa;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(
      v3,
      (int (__fastcall *)(void *, void *))CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    this->_dpaFilters.m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->_dpaFilters.m_hdpa = 0LL;
  }
}
