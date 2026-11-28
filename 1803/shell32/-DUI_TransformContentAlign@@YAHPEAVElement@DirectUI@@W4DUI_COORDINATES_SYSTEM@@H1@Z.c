/*
 * XREFs of ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x1804B7B48
 * Callers:
 *     ?DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x1804B72B0 (-DUI_ContentAlignToDTFormat@@YAIPEAVElement@DirectUI@@W4CONTENTALIGNTODTOPTIONS@@W4DUI_COORDINAT.c)
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1804E18B0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_TransformContentAlign(DirectUI::Element *a1, __int64 a2, unsigned int a3, int a4)
{
  if ( a4 && DirectUI::Element::IsRTL(a1) )
  {
    if ( (a3 & 3) != 0 )
    {
      if ( (a3 & 3) == 2 )
        a3 &= 0xFFFFFFFC;
    }
    else
    {
      return a3 & 0xFFFFFFFC | 2;
    }
  }
  return a3;
}
