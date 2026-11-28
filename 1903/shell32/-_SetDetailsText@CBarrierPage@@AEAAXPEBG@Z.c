/*
 * XREFs of ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803FEE34
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803FE170 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803FEEC4 (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall CBarrierPage::_SetDetailsText(CBarrierPage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rdi
  int v6; // eax
  CBarrierPage *v7; // rcx

  if ( (*(unsigned int (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this) != -1 )
  {
    v4 = StrToID(L"text");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( Descendent )
    {
      v6 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this);
      CBarrierPage::_SetElementText(v7, Descendent, v6, a2);
    }
  }
}
