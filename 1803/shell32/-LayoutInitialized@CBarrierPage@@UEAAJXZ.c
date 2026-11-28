/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803901E0
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x1803902F0 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180390390 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x180390CF8 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(CBarrierPage *this)
{
  const unsigned __int16 *v1; // rbp
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v6; // eax
  CBarrierPage *v7; // rcx
  const unsigned __int16 *v8; // rbp
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rsi
  int v11; // eax
  CBarrierPage *v12; // rcx

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v2 = (CBarrierPage *)((char *)this - 216);
  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 360LL))(v2);
    CBarrierPage::_SetElementText(v7, Descendent, v6, v1);
  }
  v8 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  if ( (*(unsigned int (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 368LL))(v2) != -1 )
  {
    v9 = StrToID(L"text");
    v10 = DirectUI::Element::FindDescendent(v2, v9);
    if ( v10 )
    {
      v11 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 368LL))(v2);
      CBarrierPage::_SetElementText(v12, v10, v11, v8);
    }
  }
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *((_QWORD *)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}
