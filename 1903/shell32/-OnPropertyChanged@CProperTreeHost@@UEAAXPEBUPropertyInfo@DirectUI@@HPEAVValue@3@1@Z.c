/*
 * XREFs of ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1800B0770
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800B08C8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 */

void __fastcall CProperTreeHost::OnPropertyChanged(
        CProperTreeHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  if ( a2 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
    CProperTreeHost::_EnsureRootsInitialized(this);
  DirectUI::HWNDHost::OnPropertyChanged(this, a2, a3, a4, a5);
}
