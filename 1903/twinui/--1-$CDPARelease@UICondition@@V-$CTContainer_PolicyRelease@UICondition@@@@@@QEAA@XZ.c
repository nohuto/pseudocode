/*
 * XREFs of ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180166BB0
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$3 @ 0x180167F5F (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$3.c)
 * Callees:
 *     DPA_Destroy @ 0x1804208B0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 */

void __fastcall CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>(
        CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition> > *this)
{
  _DPA *m_hdpa; // rcx

  m_hdpa = this->m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(m_hdpa, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
    this->m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->m_hdpa = 0LL;
  }
}
