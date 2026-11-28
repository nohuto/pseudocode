/*
 * XREFs of ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z @ 0x1800B51B8
 * Callers:
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z @ 0x1800B4C60 (-DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z.c)
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z @ 0x1800B4F1C (-_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUta.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::UpdateLayoutRectAndSetVisible(
        DirectUI *this,
        struct DirectUI::Element *a2,
        int a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  bool v10; // al

  DirectUI::Layout::UpdateLayoutRect(this, (_DWORD)a2, a3, a4, (_DWORD)a5, a6, a7, a8);
  v10 = 0;
  if ( a7 )
    v10 = a8 != 0;
  DirectUI::Element::SetVisible(a4, v10);
}
