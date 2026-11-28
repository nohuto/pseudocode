/*
 * XREFs of ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180444D10
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800114A8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     WPP_SF_ @ 0x1801B9EE8 (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1801B9F70 (WPP_SF_Dd.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801CCCE8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1802CFC34 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x180447E88 (-_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x180449A40 (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x18044A264 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@Direct.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18044B0DC (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x18044B4A8 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::OnEvent(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Event *a2)
{
  int v4; // esi
  struct DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  INT_PTR v7; // rdx
  BOOL v8; // r15d
  bool Selected; // bl
  struct CheckboxElement *v10; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+58h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::BaseScrollBar::Scroll;
    if ( operator==((_QWORD *)a2 + 1, &v11) )
    {
      IndividualConflictsDialogHWNDElement::_UpdateRealizedTileRange(
        this,
        *((_DWORD *)a2 + 8) / *((_DWORD *)this + 108));
    }
    else
    {
      v11 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( operator==((_QWORD *)a2 + 1, &v11) )
        IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(this, a2);
    }
    goto LABEL_31;
  }
  if ( *((_DWORD *)a2 + 5) != 2 )
    goto LABEL_31;
  v11 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  v4 = 0;
  if ( !operator==((_QWORD *)a2 + 1, &v11) )
    goto LABEL_31;
  v5 = *(struct DirectUI::Element **)a2;
  v6 = StrToID(L"Cancel");
  if ( v5 == DirectUI::Element::FindDescendent(this, v6) )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    }
    v7 = 1LL;
LABEL_20:
    EndDialog(*((HWND *)this + 37), v7);
    *((_BYTE *)a2 + 16) = 1;
    goto LABEL_31;
  }
  if ( v5 == *((struct DirectUI::Element **)this + 47) )
  {
    if ( *((_DWORD *)this + 160) != *((_DWORD *)this + 166) )
    {
      LOBYTE(v4) = *((_DWORD *)this + 126) == 1;
      SHRegSetBOOL(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ConflictResolutionDialog",
        L"SkipSameDateAndSize",
        v4);
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Cu, (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids);
    }
    v7 = 2LL;
    goto LABEL_20;
  }
  if ( v5 == *((struct DirectUI::Element **)this + 38) || v5 == *((struct DirectUI::Element **)this + 39) )
  {
    v10 = (struct CheckboxElement *)element_cast<CheckboxElement>((__int64)v5);
    *((_BYTE *)a2 + 16) = (int)IndividualConflictsDialogHWNDElement::_OnGlobalCheckboxClicked(this, v10) >= 0;
  }
  else if ( v5 == *((struct DirectUI::Element **)this + 48) )
  {
    v8 = *((_DWORD *)this + 126) == 0;
    if ( (int)IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(this) >= 0
      && (int)IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v8) >= 0 )
    {
      Selected = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 48));
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 48), !Selected);
      LOBYTE(v4) = !Selected;
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v4;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Du,
        (__int64)&WPP_a730ed1ac73d3965e0874f9b24633a86_Traceguids,
        v8);
    }
  }
LABEL_31:
  DirectUI::HWNDElement::OnEvent(this, a2);
}
