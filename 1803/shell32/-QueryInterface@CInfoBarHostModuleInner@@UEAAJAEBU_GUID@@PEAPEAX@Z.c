/*
 * XREFs of ?QueryInterface@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006C670
 * Callers:
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006C7C0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED020 (-QueryInterface@CInfoBarHostModuleInner@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED030 (-QueryInterface@CInfoBarHostModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED040 (-QueryInterface@CInfoBarHostModuleInner@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED050 (-QueryInterface@CInfoBarHostModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED060 (-QueryInterface@CInfoBarHostModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CInfoBarHostModuleInner::QueryInterface(CInfoBarHostModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1804E9820, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
