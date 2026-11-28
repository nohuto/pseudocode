/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18046D914
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18046FBF0 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  DirectUI::Element *v5; // r15
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(DirectUI::Element *, DirectUI::Element **); // rax
  HWND v12; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-40h] BYREF
  DirectUI::Element *v15; // [rsp+28h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v12 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v16 = *(_QWORD *)DirectUI::Button::Click(v14);
        v19 = 1LL;
        v20 = 0LL;
        LOBYTE(v17) = 0;
        DirectUI::Element::FireEvent(v5, (struct DirectUI::Event *)&v15, 1, 0);
        return v2;
      }
      v9 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v9 + 80LL))(
             v9,
             CheckboxElement::s_pClassInfo) )
      {
        v10 = *(_QWORD *)v5;
        v15 = v5;
        v17 = 1LL;
        LODWORD(v19) = 65549;
        v11 = *(void (__fastcall **)(DirectUI::Element *, DirectUI::Element **))(v10 + 72);
        WORD2(v19) = 0;
        v18 = 0;
        LOBYTE(v16) = 0;
        v11(v5, &v15);
        return v2;
      }
      v12 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v12, 1LL);
      return 1LL;
    }
  }
  return v2;
}
