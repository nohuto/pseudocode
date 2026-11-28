/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18016A158
 * Callers:
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180169850 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     DllAddRef @ 0x180035490 (DllAddRef.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x180168FD0 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x180169FE8 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        const wchar_t *pszName,
        const wchar_t *pszNameInFolder,
        const _tagpropertykey *type,
        FC_FLAGS pc,
        ICondition *riid,
        const _GUID *ppv,
        void **pszName_0)
{
  int v10; // edi
  HANDLE ProcessHeap; // rax
  CFilterCondition *v12; // rax
  const _tagpropertykey *v13; // r9
  CFilterCondition *v14; // rbx

  v10 = -2147024882;
  *pszName_0 = 0LL;
  ProcessHeap = GetProcessHeap();
  v12 = (CFilterCondition *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
  v14 = v12;
  if ( v12 )
  {
    v12->_cRef = 1;
    v12->IFilterCondition::IPersistStream::IPersist::IUnknown::__vftable = (CFilterCondition_vtbl *)CFilterCondition::`vftable'{for `IFilterCondition'};
    v12->IObjectCollection::IObjectArray::IUnknown::__vftable = (IObjectCollection_vtbl *)CFilterCondition::`vftable'{for `IObjectCollection'};
    v12->_dpaFilters.m_hdpa = 0LL;
    DllAddRef();
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    if ( pszName && riid )
      v10 = CFilterCondition::_Initialize(v14, pszName, pszNameInFolder, v13, pc, riid);
    else
      v10 = 0;
    if ( v10 >= 0 )
      v10 = QISearch(v14, `CFilterCondition::QueryInterface'::`2'::qit, ppv, pszName_0);
    CFilterCondition::Release(v14);
  }
  return (unsigned int)v10;
}
