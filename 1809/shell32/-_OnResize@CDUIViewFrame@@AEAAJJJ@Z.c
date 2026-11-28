/*
 * XREFs of ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800B64B8
 * Callers:
 *     ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800B6370 (-_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18008FFD8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_OnResize(CDUIViewFrame *this, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  __int64 v7; // rcx
  DirectUI::Element *v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  DisableAnimations();
  v6 = (DirectUI::Element *)*((_QWORD *)this + 15);
  v10 = 0;
  v9 = v6;
  DirectUI::Element::StartDefer(v6, &v10);
  DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 15), a2);
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 15), a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  EnableAnimations(v7);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v9);
  return 0LL;
}
