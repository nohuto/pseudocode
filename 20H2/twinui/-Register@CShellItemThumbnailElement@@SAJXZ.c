/*
 * XREFs of ?Register@CShellItemThumbnailElement@@SAJXZ @ 0x1803FB270
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18000DB14 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CShellItemThumbnailElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
           a1,
           a2,
           a3);
}
