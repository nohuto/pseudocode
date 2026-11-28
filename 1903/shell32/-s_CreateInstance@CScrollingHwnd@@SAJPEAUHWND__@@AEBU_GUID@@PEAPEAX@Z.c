/*
 * XREFs of ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18022DFAC
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180229E60 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x18020C020 (-Release@CFillIDLTreeWalkCB@@UEAAKXZ.c)
 */

__int64 __fastcall CScrollingHwnd::s_CreateInstance(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CScrollingHwnd::`vftable';
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &`CScrollingHwnd::QueryInterface'::`2'::qit, &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234, a3);
    CFillIDLTreeWalkCB::Release((CFillIDLTreeWalkCB *)v6);
  }
  return v5;
}
