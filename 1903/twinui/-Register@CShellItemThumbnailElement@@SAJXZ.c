/*
 * XREFs of ?Register@CShellItemThumbnailElement@@SAJXZ @ 0x180430030
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18042FEDC (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CShellItemThumbnailElement::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
           a1,
           a2,
           a3,
           a4);
}
