/*
 * XREFs of ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x1805055C4
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x180505340 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x1805055F4 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 * Callees:
 *     DPA_Create @ 0x1800369E0 (DPA_Create.c)
 */

HDPA __fastcall CFolderItems::_GetHDPA(CFolderItems *this)
{
  HDPA result; // rax

  result = (HDPA)*((_QWORD *)this + 11);
  if ( !result )
  {
    result = g_pfn_DPA_Create(0);
    *((_QWORD *)this + 11) = result;
  }
  return result;
}
