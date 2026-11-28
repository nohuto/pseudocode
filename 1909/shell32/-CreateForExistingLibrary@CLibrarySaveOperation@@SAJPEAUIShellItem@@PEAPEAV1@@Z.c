/*
 * XREFs of ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1804D4DE0
 * Callers:
 *     SaveLibraryToItem @ 0x1804D6E38 (SaveLibraryToItem.c)
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ @ 0x1804D7D6C (-_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ.c)
 * Callees:
 *     ?Create@?$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJPEAPEAVCLibrarySaveOperation@@@Z @ 0x1804D4D5C (-Create@-$CTRefBase@VCLibrarySaveOperation@@UIUnknown@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJP.c)
 */

__int64 __fastcall CLibrarySaveOperation::CreateForExistingLibrary(IUnknown *punk, struct CLibrarySaveOperation **a2)
{
  int v4; // ebx

  v4 = CTRefBase<CLibrarySaveOperation,IUnknown,CTRefBase_NoModuleLifetimePolicy>::Create(a2);
  if ( v4 >= 0 )
    IUnknown_Set((IUnknown **)*a2 + 3, punk);
  return (unsigned int)v4;
}
