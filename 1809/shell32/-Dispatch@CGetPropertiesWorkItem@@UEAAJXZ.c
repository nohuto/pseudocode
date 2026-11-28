/*
 * XREFs of ?Dispatch@CGetPropertiesWorkItem@@UEAAJXZ @ 0x180004D80
 * Callers:
 *     <none>
 * Callees:
 *     ?OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180004DEC (-OnPropertiesFetched@CStatusBarModuleInner@@QEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CGetPropertiesWorkItem::Dispatch(CGetPropertiesWorkItem *this)
{
  struct IUnknown **v1; // rdi
  struct IUnknown *v3; // r8
  CStatusBarModuleInner *v4; // rcx
  __int64 v5; // rcx

  v1 = (struct IUnknown **)((char *)this + 136);
  v3 = (struct IUnknown *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = (CStatusBarModuleInner *)*((_QWORD *)this + 8);
    if ( v4 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0(v4, &StatusBarModule_GetPropertiesWorkItemDispatch_Start);
        v3 = *v1;
        v4 = (CStatusBarModuleInner *)*((_QWORD *)this + 8);
      }
      CStatusBarModuleInner::OnPropertiesFetched(
        v4,
        (const struct _tagpropertykey *)((char *)this + 108),
        (struct IPropertyStoreCache *)v3);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0(v5, &StatusBarModule_GetPropertiesWorkItemDispatch_Stop);
    }
  }
  *((_QWORD *)this + 8) = 0LL;
  ATL::AtlComPtrAssign(v1, 0LL);
  return 0LL;
}
