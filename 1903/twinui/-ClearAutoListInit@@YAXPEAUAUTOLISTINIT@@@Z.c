/*
 * XREFs of ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x180167844
 * Callers:
 *     ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x180166C60 (--1-$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1-FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ.c)
 *     _lambda_fbc774cffb187dea143ab2e658b7dbf7_::operator() @ 0x180166DAC (_lambda_fbc774cffb187dea143ab2e658b7dbf7_--operator().c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ClearAutoListInit(AUTOLISTINIT *pali)
{
  wchar_t *pszParsingName; // rcx
  IVisibleInList *pvl; // rcx
  IScope *pscope; // rcx
  IColumnList *pcl; // rcx
  IPropertyKeyStore *pksRelevance; // rcx

  CoTaskMemFree(pali->pszDisplayName);
  pszParsingName = pali->pszParsingName;
  pali->pszDisplayName = 0LL;
  CoTaskMemFree(pszParsingName);
  pali->pszParsingName = 0LL;
  pvl = pali->pvl;
  pali->pvl = 0LL;
  if ( pvl )
    pvl->Release(pvl);
  pscope = pali->pscope;
  pali->pscope = 0LL;
  if ( pscope )
    pscope->Release(pscope);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->psiaSubQueries);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->pc);
  pcl = pali->pcl;
  pali->pcl = 0LL;
  if ( pcl )
    pcl->Release(pcl);
  pksRelevance = pali->pksRelevance;
  pali->pksRelevance = 0LL;
  if ( pksRelevance )
    pksRelevance->Release(pksRelevance);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&pali->punkStackData);
}
