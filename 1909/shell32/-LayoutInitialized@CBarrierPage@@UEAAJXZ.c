/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803FDAD0
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803FDBA0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x1803FDC60 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803FE794 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803FE824 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(CBarrierPage *this)
{
  const unsigned __int16 *v1; // rbp
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v6; // eax
  CBarrierPage *v7; // rcx

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v2 = (CBarrierPage *)((char *)this - 224);
  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 360LL))(v2);
    CBarrierPage::_SetElementText(v7, Descendent, v6, v1);
  }
  CBarrierPage::_SetDetailsText(v2, *((const unsigned __int16 **)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *((_QWORD *)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}
