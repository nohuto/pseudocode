/*
 * XREFs of ?_CompleteSetExpanded@CProgressDialogUI@@AEAAJH@Z @ 0x1803D3BE8
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x1803D41C0 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z @ 0x1803D57D4 (-_SetExpandedState@CProgressDialogUI@@AEAAJHH@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C424C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProgressDialogUI::_CompleteSetExpanded(CProgressDialogUI *this, int a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v6; // ax
  DirectUI::Element *v7; // rax
  int v8; // edx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  CProgressDialogUI *v13; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-20h] BYREF

  v13 = this;
  v14 = 0;
  DirectUI::Element::StartDefer(this, &v14);
  if ( a2 )
  {
    v4 = StrToID(L"ExpandedProgress");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    DirectUI::Element::SetAlpha(Descendent, 255);
    v6 = StrToID(L"ExpandedProgress");
    v7 = DirectUI::Element::FindDescendent(this, v6);
    v8 = *((_DWORD *)this + 108);
  }
  else
  {
    v9 = StrToID(L"SummaryProgress");
    v10 = DirectUI::Element::FindDescendent(this, v9);
    DirectUI::Element::SetAlpha(v10, 255);
    v11 = StrToID(L"SummaryProgress");
    v7 = DirectUI::Element::FindDescendent(this, v11);
    v8 = *((_DWORD *)this + 109);
  }
  DirectUI::Element::SetHeight(v7, v8);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
  return 0LL;
}
