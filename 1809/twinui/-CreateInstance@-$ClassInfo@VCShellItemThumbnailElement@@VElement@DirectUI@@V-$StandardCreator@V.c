/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180414E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CShellItemThumbnailElement,int>(a1, a2, a3, a4);
}
