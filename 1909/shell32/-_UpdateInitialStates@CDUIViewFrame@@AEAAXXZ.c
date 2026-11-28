/*
 * XREFs of ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x1800BAB78
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x1800B9F30 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x18004D9E8 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z @ 0x1800BACA0 (-GetSearchText@CDUIViewFrame@@UEAAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_UpdateInitialStates(DirectUI::Element **this)
{
  DirectUI::Element *ListviewHostElement; // rax
  BOOL v3; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v6[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( IUnknown_QueryService(
         (IUnknown *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)),
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      ListviewHostElement = CDUIViewFrame::_GetListviewHostElement(this);
      if ( ListviewHostElement )
        v3 = DirectUI::Element::GetLayoutPos(ListviewHostElement) == -3;
      else
        v3 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v3);
    }
    if ( (int)CDUIViewFrame::GetSearchText((CDUIViewFrame *)(this + 8), v6, 0x104u) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
