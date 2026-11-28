/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1800F6BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateSize@CAppControlHost@@UEAAJXZ @ 0x1800FFFB0 (-InvalidateSize@CAppControlHost@@UEAAJXZ.c)
 */

void __fastcall CAppControlHost::OnListenedPropertyChanged(
        CAppControlHost *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::Element::GetRoot((CAppControlHost *)((char *)this - 328))
    && !DirectUI::Value::IsEqual(a5, a6)
    && a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp()
    && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    CAppControlHost::InvalidateSize((CAppControlHost *)((char *)this - 8));
  }
}
